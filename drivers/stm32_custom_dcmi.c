#define DT_DRV_COMPAT st_stm32_dcmi_custom

#include <zephyr/kernel.h>
#include <zephyr/drivers/video.h>
#include <zephyr/drivers/clock_control/stm32_clock_control.h>
#include <zephyr/logging/log.h>
#include "stm32_custom_dcmi.h"

LOG_MODULE_REGISTER(stm32_dcmi_custom, CONFIG_VIDEO_LOG_LEVEL);

typedef void (*irq_config_func_t)(const struct device *dev);


struct stream {
	DMA_TypeDef *reg;
	const struct device *dma_dev;
    DMA_Channel_TypeDef *channel_instance;
	uint32_t channel;
	struct dma_config cfg;
	struct dma_block_config blk_cfg;
};
struct stm32u5_dcmi_custom_config {
    struct stm32_pclken pclken;
    irq_config_func_t irq_config;
    const struct pinctrl_dev_config *pctrl;
    const struct device *sensor_dev;
    bool snapshot_mode;
    int snapshot_timeout;
};

struct stm32u5_dcmi_custom_data {
    const struct device *dev;
    DCMI_HandleTypeDef hdcmi;
    struct video_format fmt;
	struct video_stm32_dcmi_ctrls ctrls;
	int capture_rate;
	struct k_fifo fifo_in;
	struct k_fifo fifo_out;
	struct video_buffer *vbuf;
	struct stream dma;
	uint32_t snapshot_start_time;
};

static void stm32u5_dcmi_custom_isr(const struct device *dev)
{

}

static void stm32u5_dcmi_custom_irq_conig_fn(const struct device *dev)
{
    IRQ_CONNECT(DT_INST_IRQN(0), DT_INST_IRQ(0, priority),
        stm32u5_dcmi_custom_isr, DEVICE_DT_INST_GET(0), 0);
    irq_enable(DT_INST_IRQN(0));
}

static int stm32_dma_init(const struct device *dev)
{
    const struct stm32u5_dcmi_custom_data *data = dev->data;
    struct stream *dma = &data->dma;

    int ret;
    // check dma device is ready
    if (!device_is_ready(dma->dma_dev)) {
        LOG_ERR("%s DMA device not ready", dma->dma_dev->name);
		return -ENODEV;
    }

    struct dma_config *dma_cfg = &dma->cfg;
    static DMA_HandleTypeDef hdma;

    dma_cfg->user_data = &hdma;
    dma_cfg->cyclic = 1;
    /* HACK: This field is used to inform driver that it is overridden */
	dma_cfg->linked_channel = STM32_DMA_HAL_OVERRIDE;
    ret = dma_config(dma->dma_dev, dma->channel, dma_cfg);
    if (ret != 0) {
		LOG_ERR("Failed to configure DMA channel %d", dma->channel);
		return ret;
	}

    dma_cfg->dma_slot = DMA_REQUEST_DCMI;
	dma_cfg->channel_direction = PERIPHERAL_TO_MEMORY;

    dma->channel_instance = STM32_DMA_GET_INSTANCE(dma->reg, dma->channel);
    // ret = dma_stm32_zcfg_to_halcfg(dma->dma_dev, dma_cfg, &hdma.Init,
	// 			       DMA_ADDR_ADJ_NO_CHANGE, DMA_ADDR_ADJ_INCREMENT);
	if (ret < 0) {
		return ret;
	}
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


    config->irq_config(dev);
    /* Initialize DCMI peripheral */
	if (HAL_DCMI_Init(&data->hdcmi) != HAL_OK) {
		LOG_ERR("DCMI initialization failed.");
		return -EIO;
	}
}

#define SOURCE_DEV(n) DEVICE_DT_GET(DT_NODE_REMOTE_DEVICE(DT_INST_ENDPOINT_BY_ID(n, 0, 0)))

PINCTRL_DT_INST_DEFINE(0);

static struct stm32u5_dcmi_custom_config stm32u5_dcmi_config = {
    .pclken = STM32_DT_INST_CLOCK_INFO(0),
    .irq_config = stm32u5_dcmi_custom_irq_conig_fn,
    .pctrl = PINCTRL_DT_INST_DEV_CONFIG_GET(0),
    .sensor_dev = SOURCE_DEV(0),
    .snapshot_mode = DT_INST_PROP(0, snapshot_mode),
    .snapshot_timeout = DT_INST_PROP(0, snapshot_timeout),
};

#define STM32_DCMI_GET_BUS_WIDTH(bus_width)						\
	((bus_width) == 8 ? DCMI_EXTEND_DATA_8B :					\
	(bus_width) == 10 ? DCMI_EXTEND_DATA_10B :					\
	(bus_width) == 12 ? DCMI_EXTEND_DATA_12B :					\
	(bus_width) == 14 ? DCMI_EXTEND_DATA_14B :					\
	DCMI_EXTEND_DATA_8B)

#define DCMI_DMA_CHANNEL_INIT(index, src_dev, dest_dev)					\
	.dma_dev = DEVICE_DT_GET(DT_INST_DMAS_CTLR_BY_IDX(index, 0)),			\
	.channel = DT_INST_DMAS_CELL_BY_IDX(index, 0, channel),		
	.reg = (DMA_TypeDef *)DT_REG_ADDR(						\
				DT_PHANDLE_BY_IDX(DT_DRV_INST(0), dmas, 0)),		\
	.cfg = {									\
		.dma_slot = STM32_DT_INST_DMA_SLOT_BY_IDX(index, 0),			\
		.channel_direction = STM32_DMA_CONFIG_DIRECTION(			\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		.source_data_size = STM32_DMA_CONFIG_##src_dev##_DATA_SIZE(		\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		.dest_data_size = STM32_DMA_CONFIG_##dest_dev##_DATA_SIZE(		\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		/* single transfers on the DCMI side, 4 beat bursts to memory */	\
		.source_burst_length = STM32_DMA_CONFIG_##src_dev##_DATA_SIZE(		\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		.dest_burst_length = 4 * STM32_DMA_CONFIG_##dest_dev##_DATA_SIZE(	\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		.channel_priority = STM32_DMA_CONFIG_PRIORITY(				\
			STM32_DT_INST_DMA_CHANNEL_CONFIG_BY_IDX(index, 0)),		\
		.dma_callback = dcmi_dma_callback,					\
	},										\

static struct stm32u5_dcmi_custom_data *stm32u5_dcmi_data = {
    .hdcmi = {
        .Instance = (DCMI_TypeDef *) DT_INST_REG_ADDR(0),
        .Init = {
            .SynchroMode = DCMI_SYNCHRO_HARDWARE,
            .PCKPolarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0), 
                            pclk_sample, 0) ?
                            DCMI_PCKPOLARITY_RISING :
							DCMI_PCKPOLARITY_FALLING,
            .HSPolarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0),
                            hsync_active, 0) ?
                            DCMI_HSPOLARITY_HIGH : DCMI_HSPOLARITY_LOW,
            .VSPolarity = DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0),
							 vsync_active, 0) ?
							 DCMI_VSPOLARITY_HIGH : DCMI_VSPOLARITY_LOW,
            .ExtendedDataMode = STM32_DCMI_GET_BUS_WIDTH(
							DT_PROP_OR(DT_INST_ENDPOINT_BY_ID(0, 0, 0),
								   bus_width, 8)),
            .JPEGMode = DCMI_JPEG_DISABLE,
            .ByteSelectMode = DCMI_BSM_ALL,
            .ByteSelectStart = DCMI_OEBS_ODD,
            .LineSelectMode = DCMI_LSM_ALL,
            .LineSelectStart = DCMI_OELS_ODD,
        },
    },
    .dma = {
        DCMI_DMA_CHANNEL_INIT(0, PERIPHERAL, MEMORY)
    }
};

DEVICE_DT_INST_DEFINE(0, stm32u5_dcmi_custom_init, 
    NULL, &stm32u5_dcmi_data, &stm32u5_dcmi_config,
    POST_KERNEL, CONFIG_VIDEO_INIT_PRIORITY,
    NULL
);

VIDEO_DEVICE_DEFINE(dcmi, DEVICE_DT_INST_GET(0), SOURCE_DEV(0));