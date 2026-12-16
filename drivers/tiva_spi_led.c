#define DT_DRV_COMPAT tiva_spi_led

#include <zephyr/device.h>
#include <zephyr/drivers/spi.h>
#include <zephyr/drivers/led.h>

#define LED_OFF_CMD 0b0000
#define LED_ON_CMD 0b0001
#define LED_BLINK_CMD 0b0010

struct tiva_spi_config {
    struct spi_dt_spec spi;
};

int tiva_spi_led_on (const struct device *dev, uint32_t led)
{
    const struct tiva_spi_config *config = dev->config;
    printk("tiva_spi_led_on\n");

    uint8_t led_md = LED_ON_CMD;
    const struct spi_buf tx_buf = {
		.buf = &led_md,
		.len = 1,
	};
	const struct spi_buf_set tx = {
		.buffers = &tx_buf,
		.count = 1,
	};
    
    
    spi_write_dt(&config->spi, &tx);
    return 0;
}

int tiva_spi_led_off (const struct device *dev, uint32_t led)
{
    const struct tiva_spi_config *config = dev->config;
    printk("tiva_spi_led_off\n");

    uint8_t led_md = LED_OFF_CMD;
    const struct spi_buf tx_buf = {
		.buf = &led_md,
		.len = 1,
	};
	const struct spi_buf_set tx = {
		.buffers = &tx_buf,
		.count = 1,
	};
    spi_write_dt(&config->spi, &tx);
    return 0;
}

int tiva_spi_led_blink(const struct device *dev, uint32_t led,
			     uint32_t delay_on, uint32_t delay_off)
{
    const struct tiva_spi_config *config = dev->config;
    printk("tiva_spi_led_blink\n");

    uint8_t led_md = LED_BLINK_CMD;
    const struct spi_buf tx_buf = {
		.buf = &led_md,
		.len = 1,
	};
	const struct spi_buf_set tx = {
		.buffers = &tx_buf,
		.count = 1,
	};
    spi_write_dt(&config->spi, &tx);
    return 0;
}
static DEVICE_API(led, tiva_spi_led_api) = {
    .on = tiva_spi_led_on,
    .off = tiva_spi_led_off,
    .blink = tiva_spi_led_blink,
};

static int tiva_spi_init(const struct device *dev)
{
    const struct tiva_spi_config *config = dev->config;

    printk("Initializing Tiva LED\n");

    if (!spi_is_ready_dt(&config->spi)) {
        printk("spi device not ready\n");
        return -ENODEV;
    }
    
    uint8_t led_md = LED_OFF_CMD;
    const struct spi_buf tx_buf = {
		.buf = &led_md,
		.len = 1,
	};
	const struct spi_buf_set tx = {
		.buffers = &tx_buf,
		.count = 1,
	};
    spi_write_dt(&config->spi, &tx);

    return 0;
}

#define TIVA_SPI_INIT(n)    \
    \
    static struct tiva_spi_config tiva_spi_config##n = {    \
        .spi = SPI_DT_SPEC_INST_GET(n, \
			SPI_OP_MODE_CONTROLLER | SPI_WORD_SET(8) | SPI_TRANSFER_MSB), \
    };  \
    \
    DEVICE_DT_INST_DEFINE(n, tiva_spi_init, NULL, NULL,     \
        &tiva_spi_config##n,  \
        POST_KERNEL, \
        CONFIG_LED_INIT_PRIORITY, \
        &tiva_spi_led_api   \
    );

DT_INST_FOREACH_STATUS_OKAY(TIVA_SPI_INIT)