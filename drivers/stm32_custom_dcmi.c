#define DT_DRV_COMPAT st_stm32_dcmi_custom

#include <zephyr/kernel.h>
#include <zephyr/drivers/video.h>
#include <zephyr/drivers/clock_control/stm32_clock_control.h>
#include <zephyr/logging/log.h>
#include "stm32_custom_dcmi.h"

LOG_MODULE_REGISTER(stm32_dcmi_custom, CONFIG_VIDEO_LOG_LEVEL);

typedef void (*irq_config_func_t)(const struct device *dev);


struct stm32u5_dcmi_custom_config {
    DCMI_TypeDef *instance;
    struct stm32_pclken pclken;
    irq_config_func_t irq_config;
    const struct pinctrl_dev_config *pctrl;
    const struct device *sensor_dev;
    uint32_t pck_polarity;
    uint32_t hs_polarity;
    uint32_t vs_polarity;
    uint32_t bus_width;
    bool snapshot_mode;
    int snapshot_timeout;
    /* DMA config*/
    const struct device *dma_dev;
    uint32_t dma_channel;
};

struct stm32u5_dcmi_custom_data {
    HAL_DCMI_StateTypeDef state;
	struct dma_config dma_cfg;
    struct dma_block_config blk_cfg;
    
    struct video_format fmt;
	struct video_stm32_dcmi_ctrls ctrls;
	int capture_rate;
	struct k_fifo fifo_in;
	struct k_fifo fifo_out;
	struct video_buffer *vbuf;
	uint32_t snapshot_start_time;
};

static void stm32u5_dcmi_custom_isr(const struct device *dev)
{
    ARG_UNUSED(dev);
    LOG_DBG("stm32u5_dcmi_custom_isr: %d", channel);
}

static void stm32u5_dcmi_custom_irq_conig_fn(const struct device *dev)
{
    IRQ_CONNECT(DT_INST_IRQN(0), DT_INST_IRQ(0, priority),
        stm32u5_dcmi_custom_isr, DEVICE_DT_INST_GET(0), 0);
    irq_enable(DT_INST_IRQN(0));
}

static void dcmi_dma_callback(const struct device *dev, void *arg, uint32_t channel, int status)
{
    ARG_UNUSED(dev);
    ARG_UNUSED(arg);
	ARG_UNUSED(channel);
	ARG_UNUSED(status);

	LOG_DBG("dcmi_dma_callback: %d", channel);

}
static int stm32_dma_init(const struct device *dev)
{
    const struct stm32u5_dcmi_custom_data *data = dev->data;
    const struct device *dma_dev = dev->config->dma_dev;

    int ret;
    // check dma device is ready
    if (!device_is_ready(dma_dev)) {
        LOG_ERR("%s DMA device not ready", dma_dev->name);
		return -ENODEV;
    }

    struct dma_config *dma_cfg = &data->dma_cfg;
    struct dma_block_config *blk_cfg = &data->blk_cfg;
    blk_cfg->source_addr_adj = DMA_ADDR_ADJ_NO_CHANGE;
    blk_cfg->dest_addr_adj = DMA_ADDR_ADJ_INCREMENT;
    blk_cfg->source_address = (uint32_t)&(dev->config->instance->DR);
    
    dma_cfg->head_block = blk_cfg;
    dma_cfg->block_count = 1U;
    // dma_cfg->dma_callback = dcmi_dma_callback;

    return 0;
}

static int configure_dcmi(const struct device *dev)
{
    const struct stm32u5_dcmi_custom_config *config = dev->config;
    DCMI_TypeDef *dcmi_instance = config->instance;

    dcmi_instance->CR &= (~(DCMI_CR_PCKPOL | DCMI_CR_HSPOL  | DCMI_CR_VSPOL  | DCMI_CR_EDM_0 | \
                           DCMI_CR_EDM_1  | DCMI_CR_FCRC_0 | DCMI_CR_FCRC_1 | DCMI_CR_JPEG  | \
                           DCMI_CR_ESS | DCMI_CR_BSM_0 | DCMI_CR_BSM_1 | DCMI_CR_OEBS | \
                           DCMI_CR_LSM | DCMI_CR_OELS));
         
    dcmi_instance->CR |= (config->pck_polarity | config->hs_polarity |
                            config->vs_polarity);

    // DCMI interrupt enable register (DCMI_IER)
    // Bit 4 LINE_IE    : Line interrupt enable
    // Bit 3 VSYNC_IE   : DCMI_VSYNC interrupt enable
    // Bit 2 ERR_IE     : Synchronization error interrupt enable
    // Bit 1 OVR_IE     : Overrun interrupt enable
    // Bit 0 FRAME_IE   : Capture complete interrupt enable
    dcmi_instance->IER |= (DCMI_IT_LINE | DCMI_IT_VSYNC | DCMI_IT_ERR | DCMI_IT_OVR);

    return 0;
}

static int stm32u5_dcmi_custom_init(const struct device *dev)
{
    const struct stm32u5_dcmi_custom_config *config = dev->config;

    int err;
    err = pinctrl_apply_state(config->pctrl, PINCTRL_STATE_DEFAULT);
    if (err < 0) {
        LOG_ERR("pinctrl setup failed. Error %d.", err);
		return err;
    }

    const struct device *dcmi_clock = DEVICE_DT_GET(STM32_CLOCK_CONTROL_NODE);
    err = clock_control_on(dcmi_clock, (clock_control_subsys_t)&config->pclken);
    if (err < 0) {
		LOG_ERR("Clock enabling failed.");
		return err;
	}

    err = stm32_dma_init(dev);
    if (err < 0) {
		LOG_ERR("DMA init failed.");
		return err;
	}

    const struct stm32u5_dcmi_custom_data *data = dev->data;
    k_fifo_init(&data->fifo_in);
	k_fifo_init(&data->fifo_out);

    config->irq_config(dev);
    /* Initialize DCMI peripheral */
    configure_dcmi(dev);

    return 0;
}

static int custom_dcmi_set_fmt(const struct device *dev, struct video_format *fmt)
{
    const struct stm32u5_dcmi_custom_config *config = dev->config;

    int ret = video_set_format(config->sensor_dev, fmt);
    if (ret < 0) {
        return ret;
    }

    ret = video_estimate_fmt_size(fmt);
	if (ret < 0) {
		return ret;
	}

    fmt->pitch = fmt->width * video_bits_per_pixel(fmt->pixelformat) / BITS_PER_BYTE;
    fmt->size  = fmt->pitch * fmt->height;

	data->fmt = *fmt;

	return 0;
}

static int custom_dcmi_get_fmt(const struct device *dev, struct video_format *fmt)
{
    const struct stm32u5_dcmi_custom_config *config = dev->config;
    
    
    int ret = video_get_format(config->sensor_dev, fmt);
    if (ret < 0) {
        return ret;
    }

    ret = video_estimate_fmt_size(fmt);
    if (ret < 0) {
        return ret;
    }
    
    dev->data->fmt = *fmt;

    return 0;
}

static int custom_dcmi_enqueue(const struct device *dev, struct video_buffer *vbuf)
{
    struct stm32u5_dcmi_custom_data *data = dev->data;
    /* TODO: check the i/p buffer size matches the required size (frame size) */
    k_fifo_put(&data->fifo_in, vbuf);

    return 0;
}

static int custom_dcmi_dequeue(const struct device *dev, struct video_buffer **buf,
				   k_timeout_t timeout)
{
    struct stm32u5_dcmi_custom_data *data = dev->data;

    *vbuf = k_fifo(&data->fifo_out, timeout);
    
    return (*vbuf == NULL) ? -EAGAIN : 0;
}

static int custom_dcmi_set_stream(const struct device *dev, bool enable,
				      enum video_buf_type type)
{
    struct stm32u5_dcmi_custom_data *data = dev->data;

    if (!enable) {
        return;
    }
    // get the buffer 
    // configure the dest add in dma
    // enable dma
    // enable dcmi
    // enable capture mode (not continuous as of now)

    blk_cfg = data->blk_cfg;

    struct video_buffer *vbuf = k_fifo_get(&data->fifo_in, K_NO_WAIT);
    data->vbuf = vbuf;

    blk_cfg->source_address = vbuf->buffer;
    blk_cfg->block_size = data->fmt.size;
    ret = dma_config(dma_dev, dev->config->channel, dma_cfg);
    if (ret != 0) {
		LOG_ERR("Failed to configure DMA channel %d", dma->channel);
		return ret;
	}

    dma_start(config->dma_dev, config->dma_channel);

    // Enable DCMI
    dev->config->instance->CR |= DCMI_CR_ENABLE;
    // Capture mode
    dev->config->instance->CR |= DCMI_MODE_SNAPSHOT;
    

    return 0;
}

static DEVICE_API(video, custom_dcmi_api) = {
    .set_format = custom_dcmi_set_fmt,
	.get_format = custom_dcmi_get_fmt,
    // .get_caps   = dcmi_camera_get_caps,
	.set_stream = custom_dcmi_set_stream,
	.enqueue    = custom_dcmi_enqueue,
	.dequeue    = custom_dcmi_dequeue,

};

#define SOURCE_DEV(n) DEVICE_DT_GET(DT_NODE_REMOTE_DEVICE(DT_INST_ENDPOINT_BY_ID(n, 0, 0)))

PINCTRL_DT_INST_DEFINE(0);

#define STM32_DCMI_GET_BUS_WIDTH(bus_width)						\
	((bus_width) == 8 ? DCMI_EXTEND_DATA_8B :					\
	(bus_width) == 10 ? DCMI_EXTEND_DATA_10B :					\
	(bus_width) == 12 ? DCMI_EXTEND_DATA_12B :					\
	(bus_width) == 14 ? DCMI_EXTEND_DATA_14B :					\
	DCMI_EXTEND_DATA_8B)

static struct stm32u5_dcmi_custom_config stm32u5_dcmi_config = {
    .instance = (DCMI_TypeDef *) DT_INST_REG_ADDR(0),
    .pclken = STM32_DT_INST_CLOCK_INFO(0),
    .irq_config = stm32u5_dcmi_custom_irq_conig_fn,
    .pctrl = PINCTRL_DT_INST_DEV_CONFIG_GET(0),
    .sensor_dev = SOURCE_DEV(0),
    .snapshot_mode = DT_INST_PROP(0, snapshot_mode),
    .snapshot_timeout = DT_INST_PROP(0, snapshot_timeout),
    .bus_width = STM32_DCMI_GET_BUS_WIDTH(
                DT_PROP_OR(
                    DT_INST_ENDPOINT_BY_ID(0, 0, 0),
                    bus_width, 8)
                ),
    .pck_polarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0), 
                            pclk_sample, 0) ?
                            DCMI_PCKPOLARITY_RISING :
							DCMI_PCKPOLARITY_FALLING,
    .hs_polarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0),
                            hsync_active, 0) ?
                            DCMI_HSPOLARITY_HIGH : DCMI_HSPOLARITY_LOW,
    .vs_polarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0),
							 vsync_active, 0) ?
							 DCMI_VSPOLARITY_HIGH : DCMI_VSPOLARITY_LOW,
    .dma_dev = DEVICE_DT_GET(DT_INST_DMAS_CTLR_BY_IDX(index, 0)),
    .dma_channel = DT_INST_DMAS_CELL_BY_IDX(0, 0, channel)
};
							\
// DCMI_DMA_CHANNEL(0, PERIPHERAL, MEMORY)
static struct stm32u5_dcmi_custom_data *stm32u5_dcmi_data = {
    .dma_cfg = {
        .dma_slot = STM32_DT_INST_DMA_SLOT_BY_IDX(index, 0),
        /* Transfer Direction, eg. DMA_PERIPH_TO_MEMORY, DMA_MEMORY_TO_PERIPH, DMA_MEMORY_TO_MEMORY  */
        .channel_direction = STM32_DMA_CONFIG_DIRECTION(
            STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .source_data_size = STM32_DMA_CONFIG_PERIPHERAL_DATA_SIZE(
            STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .dest_data_size = STM32_DMA_CONFIG_MEMORY_DATA_SIZE(
            STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .source_burst_length = STM32_DMA_CONFIG_PERIPHERAL_DATA_SIZE(
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .dest_burst_length = 4 * STM32_DMA_CONFIG_MEMORY_DATA_SIZE(
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .channel_priority = STM32_DMA_CONFIG_PRIORITY(
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),
        .dma_callback = dcmi_dma_callback,	
    }
};

DEVICE_DT_INST_DEFINE(0, stm32u5_dcmi_custom_init, 
    NULL, &stm32u5_dcmi_data, &stm32u5_dcmi_config,
    POST_KERNEL, CONFIG_VIDEO_INIT_PRIORITY,
    &custom_dcmi_api
);

VIDEO_DEVICE_DEFINE(dcmi, DEVICE_DT_INST_GET(0), SOURCE_DEV(0));