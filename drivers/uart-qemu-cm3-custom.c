#define DT_DRV_COMPAT ti_qemu_cm3_custom_uart

#include <zephyr/kernel.h>
#include <zephyr/arch/cpu.h>
#include <zephyr/drivers/uart.h>

/* qemu_cm3 UART module */
struct _uart {
	uint32_t dr;
	union {
		uint32_t _sr;
		uint32_t _cr;
	} u1;
	uint8_t _res1[0x010];
	uint32_t fr;
	uint8_t _res2[0x04];
	uint32_t ilpr;
	uint32_t ibrd;
	uint32_t fbrd;
	uint32_t lcrh;
	uint32_t ctl;
	uint32_t ifls;
	uint32_t im;
	uint32_t ris;
	uint32_t mis;
	uint32_t icr;
	uint8_t _res3[0xf8c];

	uint32_t peripd_id4;
	uint32_t peripd_id5;
	uint32_t peripd_id6;
	uint32_t peripd_id7;
	uint32_t peripd_id0;
	uint32_t peripd_id1;
	uint32_t peripd_id2;
	uint32_t peripd_id3;

	uint32_t p_cell_id0;
	uint32_t p_cell_id1;
	uint32_t p_cell_id2;
	uint32_t p_cell_id3;
};

struct uart_qemu_cm3_config_t {
	volatile struct _uart *uart;
	uint32_t sys_clk_freq;
#ifdef CONFIG_UART_INTERRUPT_DRIVEN
	uart_irq_config_func_t irq_config_func;
#endif
};

// defined in dep\zephyr\include\zephyr\drivers\uart.h
// typedef void (*uart_irq_callback_user_data_t)(const struct device *dev,

struct uart_qemu_cm3_dev_data_t {
	uint32_t baud_rate;
#ifdef CONFIG_UART_INTERRUPT_DRIVEN
	uart_irq_callback_user_data_t cb;
	void *cb_data;
#endif
};


#define UARTFR_BUSY 0x00000008
#define UARTFR_RXFE 0x00000010
#define UARTFR_TXFF 0x00000020
#define UARTFR_RXFF 0x00000040
#define UARTFR_TXFE 0x00000080

#define UARTLCRH_FEN 0x00000010
#define UARTLCRH_WLEN 0x00000060

#define UARTCTL_UARTEN 0x00000001
#define UARTCTL_LBE 0x00000800
#define UARTCTL_TXEN 0x00000100
#define UARTCTL_RXEN 0x00000200

#define UARTTIM_RXIM 0x00000010
#define UARTTIM_TXIM 0x00000020
#define UARTTIM_RTIM 0x00000040
#define UARTTIM_FEIM 0x00000080
#define UARTTIM_PEIM 0x00000100
#define UARTTIM_BEIM 0x00000200
#define UARTTIM_OEIM 0x00000400

#define UARTMIS_RXMIS 0x00000010
#define UARTMIS_TXMIS 0x00000020


static DEVICE_API(uart, uart_qemu_cm3_driver_api);

static int poll_tx_ready(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	return (config->uart->fr & UARTFR_TXFE);
}

static int uart_qemu_cm3_poll_in(const struct device *dev, unsigned char *c)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	if (config->uart->fr & UARTFR_RXFE) {
		return (-1);
	}

	/* got a character */
	*c = (unsigned char)config->uart->dr;

	return 0;
}

/**
 * @brief Output a character in polled mode.
 *
 * Checks if the transmitter is empty. If empty, a character is written to
 * the data register.
 *
 * @param dev UART device struct
 * @param c Character to send
 */
static void uart_qemu_cm3_poll_out(const struct device *dev,
					     unsigned char c)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	while (!poll_tx_ready(dev)) {
	}

	/* send a character */
	config->uart->dr = (uint32_t)c;
}

static void disable(const struct device *dev) 
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	config->uart->ctl &= ~UARTCTL_UARTEN;

	while (config->uart->fr & UARTFR_BUSY) {}

	config->uart->lcrh &= ~UARTLCRH_FEN;
}

static void enable(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;
	config->uart->ctl |= UARTCTL_UARTEN;
}

static void baudrate_set(const struct device *dev, 
	uint32_t baudrate, uint32_t sys_clk_freq_hz)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;
	uint32_t brdi, brdf, div, rem;

	div = (baudrate * 16);
	rem = sys_clk_freq_hz % div;
	brdf = ((((rem * 64U) << 1) / div) + 1) >> 1;

	/* integer part of baud rate (LM3S6965 p.433) */
	brdi = sys_clk_freq_hz / div;

	/*
	 * those registers are 32-bit, but the reserved bits should be
	 * preserved
	 */
	config->uart->ibrd = (uint16_t)(brdi & 0xffff); /* 16 bits */
	config->uart->fbrd = (uint8_t)(brdf & 0x3f);    /* 6 bits */
}

/*
 * no stick parity
 * 8-bit frame
 * FIFOs disabled
 * one stop bit
 * parity disabled
 * send break off
 */
#define LINE_CONTROL_DEFAULTS UARTLCRH_WLEN

static inline void line_control_defaults_set(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	config->uart->lcrh = LINE_CONTROL_DEFAULTS;
}

static int uart_qemu_cm3_irq_rx_ready(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	return ((config->uart->mis & UARTMIS_RXMIS) == UARTMIS_RXMIS);
}

static void uart_qemu_cm3_irq_callback_set(const struct device *dev, 
			uart_irq_callback_user_data_t cb, void *cb_data)
{
	struct uart_qemu_cm3_dev_data_t *dev_data = dev->data;

	dev_data->cb = cb;
	dev_data->cb_data = cb_data;
}

static void uart_qemu_cm3_irq_rx_enable(const struct device *dev) 
{
	const struct uart_qemu_cm3_config_t *config = dev->config;
	config->uart->im |= UARTTIM_RXIM;
}

static void uart_qemu_cm3_irq_rx_disable(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;
	config->uart->im &= ~UARTTIM_RXIM;
}

static int uart_qemu_cm3_fifo_read(const struct device *dev, uint8_t *rx_data, const int size)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;
	int num_rx = 0U;

	while ((size - num_rx > 0) && ((config->uart->fr & UARTFR_RXFE) == 0))
	{
		rx_data[num_rx++] = (uint8_t)config->uart->dr;
	}

	return num_rx;
}

static int uart_qemu_cm3_irq_is_pending(const struct device *dev)
{
	const struct uart_qemu_cm3_config_t *config = dev->config;

	return (config->uart->mis & (UARTMIS_RXMIS | UARTMIS_TXMIS)) ? 1 : 0;
}

static DEVICE_API(uart, uart_qemu_cm3_driver_api) = {
	.poll_in = uart_qemu_cm3_poll_in,
	.poll_out = uart_qemu_cm3_poll_out,
	#ifdef CONFIG_UART_INTERRUPT_DRIVEN
	.irq_rx_ready = uart_qemu_cm3_irq_rx_ready,
	.irq_rx_disable = uart_qemu_cm3_irq_rx_disable,
	.irq_callback_set = uart_qemu_cm3_irq_callback_set,
	.irq_rx_enable = uart_qemu_cm3_irq_rx_enable,
	.fifo_read = uart_qemu_cm3_fifo_read,
	.irq_is_pending = uart_qemu_cm3_irq_is_pending,
	#endif


// 	.fifo_fill = uart_qemu_cm3_fifo_fill,
// 	.irq_tx_enable = uart_qemu_cm3_irq_tx_enable,
// 	.irq_tx_disable = uart_qemu_cm3_irq_tx_disable,
// 	.irq_tx_ready = uart_qemu_cm3_irq_tx_ready,
// 	.irq_err_enable = uart_qemu_cm3_irq_err_enable,
// 	.irq_err_disable = uart_qemu_cm3_irq_err_disable,

};

static int uart_qemu_cm3_init(const struct device *dev) 
{
	struct uart_qemu_cm3_dev_data_t *data = dev->data;
	const struct uart_qemu_cm3_config_t *config = dev->config;
	disable(dev);
	baudrate_set(dev, data->baud_rate, config->sys_clk_freq);
	line_control_defaults_set(dev);
	enable(dev);

	#ifdef CONFIG_UART_INTERRUPT_DRIVEN
		config->irq_config_func(dev);
	#endif
	return 0;
}

static void uart_qemu_cm3_isr(const struct device *dev)
{
	struct uart_qemu_cm3_dev_data_t * const dev_data = dev->data;

	if (dev_data->cb) {
		dev_data->cb(dev, dev_data->cb_data);
	}
}

#define UART_qemu_cm3_IRQ_INIT(n) 	\
	static void irq_config_func_##n (const struct device *dev)	\
	{																				\
		IRQ_CONNECT(DT_INST_IRQN(n), DT_INST_IRQ(n, priority), uart_qemu_cm3_isr,	\
					DEVICE_DT_INST_GET(n), 0);										\
		irq_enable(DT_INST_IRQN(n));												\
	}																				\

	
#define UART_qemu_cm3_CUSTOM_INIT(n) 										\
	IF_ENABLED(CONFIG_UART_INTERRUPT_DRIVEN, (UART_qemu_cm3_IRQ_INIT(n)))                     \
																			\
	static const struct uart_qemu_cm3_config_t uart_dev_cfg_##n = {		\
		.uart = (volatile struct _uart *)DT_INST_REG_ADDR(n),				\
		.sys_clk_freq = DT_INST_PROP_BY_PHANDLE(n, clocks, clock_frequency),	\
		IF_ENABLED(CONFIG_UART_INTERRUPT_DRIVEN, 							\
			(.irq_config_func = irq_config_func_##n, ))						\
	};																		\
																			\
	static struct uart_qemu_cm3_dev_data_t uart_qemu_cm3_dev_data_##n = {	\
		.baud_rate = DT_INST_PROP(n, current_speed),						\
	};																		\
																			\
	DEVICE_DT_INST_DEFINE(n, uart_qemu_cm3_init, NULL, 					\
		&uart_qemu_cm3_dev_data_##n, &uart_dev_cfg_##n, PRE_KERNEL_1, \
		CONFIG_SERIAL_INIT_PRIORITY,(void *)&uart_qemu_cm3_driver_api); 	\


DT_INST_FOREACH_STATUS_OKAY(UART_qemu_cm3_CUSTOM_INIT)