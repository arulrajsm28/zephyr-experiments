#define DT_DRV_COMPAT st_stm32_uart_custom

#include "uart_stm32u5_custom.h"

// LOG_MODULE_REGISTER(uart_stm32_custom, CONFIG_UART_LOG_LEVEL);

static int uart_stm32_custom_poll_in(const struct device *dev, unsigned char *c)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

    if (LL_USART_IsActiveFlag_ORE(usart)) {
		LL_USART_ClearFlag_ORE(usart);
	}

    // uint32_t temp =  ((READ_BIT(usart->ISR, USART_ISR_RXNE_RXFNE) == (USART_ISR_RXNE_RXFNE)) ? 1UL : 0UL);
    // USART_ISR_RXNE_RXFNE --> bit pos 5
    if (!(usart->ISR & (1UL << 5UL))) {
        return -1;
    }
    
    *((unsigned char *) c) = (unsigned char) usart->RDR;

    return 0;
}

static void uart_stm32_custom_poll_out(const struct device *dev, unsigned char c)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

    unsigned int key;
    //  check TXE is 1
    while (1) {
        if (READ_BIT(usart->ISR, (1UL << 7UL))) {
            key = irq_lock();
            if (READ_BIT(usart->ISR, (1UL << 7UL)) ) {
                break;
            }
            irq_unlock(key);
        }
    }

    usart->TDR = (uint8_t)c;
    // LL_USART_TransmitData8(usart, (uint8_t)c);
    irq_unlock(key);
}



static int uart_stm32_custom_clocks_enable(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
	int err;

    err = clock_control_on(config->clock, (clock_control_subsys_t) &config->pclken[0]);
    if (err != 0) {
        // LOG_ERR("Could not enable UART clock");
		return err;
    }

    return 0;
}


static inline uint32_t uart_stm32_cfg2ll_parity(enum uart_config_parity parity)
{
	return 0;
}


static inline uint32_t uart_stm32_cfg2ll_stopbits(const struct uart_stm32_custom_config *config,
							enum uart_config_stop_bits sb)
{
	return STM32_USART_STOP_BIT_1;
}

static inline uint32_t uart_stm32_cfg2ll_databits(enum uart_config_data_bits db,
						  enum uart_config_parity p)
{
	return STM32_USART_DATAWIDTH_8_BIT;
}

static int uart_stm32_custom_set_baudrate(const struct device *dev, uint32_t baud_rate)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

	if (baud_rate == 0) {
        // LOG_ERR("Failed baud_rate");
		return -EINVAL;
	}
    uint32_t clock_rate;

    int ret = clock_control_get_rate(config->clock,
                        (clock_control_subsys_t)&config->pclken[0],
                        &clock_rate);
    if (ret < 0) {
        // LOG_ERR("Failed call clock_control_get_rate(pclken[0])");
        return ret;
    }

    uint32_t usartdiv = STM32_USART_DIV_SAMPLING16(clock_rate,
							       LL_USART_PRESCALER_DIV1,
							       baud_rate);
    if (usartdiv < 16 || usartdiv > UINT16_MAX) {
        // LOG_ERR("Unable to set %s to %d", dev->name, baud_rate);
        return -EINVAL;
    }
    LL_USART_SetBaudRate(usart,
				     clock_rate,
				     LL_USART_PRESCALER_DIV1,
				     LL_USART_OVERSAMPLING_16,
				     baud_rate);
    
    return 0;
}

static int uart_stm32_parameters_set(const struct device *dev,
				      const struct uart_config *cfg)
{
	const struct uart_stm32_custom_config *config = dev->config;
	struct uart_stm32_data *data = dev->data;
	struct uart_config *uart_cfg = data->uart_cfg;
	const uint32_t parity = uart_stm32_cfg2ll_parity(cfg->parity);
	const uint32_t stopbits = uart_stm32_cfg2ll_stopbits(config, cfg->stop_bits);
	const uint32_t databits = uart_stm32_cfg2ll_databits(cfg->data_bits,
							     cfg->parity);
	// const uint32_t flowctrl = uart_stm32_cfg2ll_hwctrl(cfg->flow_ctrl);
	int ret = 0;

	if (cfg == uart_cfg) {
		/* Called via (re-)init function, so the SoC either just booted,
		 * or is returning from a low-power state where it lost register
		 * contents
		 */
		LL_USART_ConfigCharacter(config->usart,
					 databits,
					 parity,
					 stopbits);
		ret = uart_stm32_custom_set_baudrate(dev, cfg->baudrate);
		if (ret < 0) {
            printk("uart_stm32_custom_set_baudrate err!\n");
			return ret;
		}
	} 

	return 0;
}

static int uart_stm32_custom_registers_configure(const struct device *dev) 
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;
    struct uart_stm32_data *data = dev->data;
	struct uart_config *uart_cfg = data->uart_cfg;

    LL_USART_Disable(usart);

    if (!device_is_ready(config->reset.dev)) {
		printk("reset controller not ready");
		return -ENODEV;
	}

    (void)reset_line_toggle_dt(&config->reset);

    LL_USART_SetTransferDirection(usart, LL_USART_DIRECTION_TX_RX);

    /* Set basic parameters, such as data-/stop-bit, parity, and baudrate */
	if (uart_stm32_parameters_set(dev, uart_cfg) < 0) {
		return -EINVAL;
	}

    LL_USART_Enable(usart);

    return 0;
}

static int stm32_u5_uart_custom_init(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
    int err;
    err = uart_stm32_custom_clocks_enable(dev);
    if (err != 0) {
        printk("uart_stm32_custom_clocks_enable err!\n");
        return err;
    }

    err = pinctrl_apply_state(config->pcfg, PINCTRL_STATE_DEFAULT);
    if (err != 0) {
        printk("pinctrl_apply_state err!\n");
        return err;
    }

    err = uart_stm32_custom_registers_configure(dev);
	if (err < 0) {
        printk("uart_stm32_custom_registers_configure err!\n");
		return err;
	}

#if defined(CONFIG_UART_INTERRUPT_DRIVEN)
    config->irq_config_func(dev);
#endif

    return 0;
}

static void uart_stm32_custom_isr(const struct device *dev)
{
    const struct uart_stm32_data *data = dev->data;
#ifdef CONFIG_UART_INTERRUPT_DRIVEN
    if (data->user_cb)
    {
        data->user_cb(dev, data->user_data);
    }
#endif
}

void uart_stm32_custom_irq_callback_set(const struct device *dev, uart_irq_callback_user_data_t cb,
				 void *user_data) 
{
    struct uart_stm32_data *data = dev->data;

    data->user_cb = cb;
    data->user_data = user_data;
}

static void uart_stm32_custom_irq_rx_enable(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
    
    LL_USART_EnableIT_RXNE_RXFNE(config->usart);
}

static int uart_stm32_custom_fifo_read(const struct device *dev, uint8_t *rx_data, const int size)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

    int rx_idx = 0U;
    while ((size - rx_idx) > 0 && (usart->ISR & (1UL << 5UL))) {
        rx_data[rx_idx] = (uint8_t)usart->RDR;
        rx_idx++;

        if (LL_USART_IsActiveFlag_ORE(usart)) {
			LL_USART_ClearFlag_ORE(usart);
        }
    }

    return rx_idx;
}

static int uart_stm32_custom_irq_rx_ready(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

    return (usart->ISR & (1UL << 5UL)) ? 1UL : 0UL;
}

static void uart_stm32_custom_irq_tx_enable(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;

    usart->CR1 |= (1UL << 6UL);
}

static int uart_stm32_custom_irq_tx_ready(const struct device *dev)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;
    
    return ((usart->ISR & (1UL << 6UL)) ? 1UL : 0UL) && 
                (LL_USART_IsEnabledIT_TC(usart));
}

static int uart_stm32_custom_fifo_fill(const struct device *dev, 
    const uint8_t *tx_data, int size)
{
    const struct uart_stm32_custom_config *config = dev->config;
    USART_TypeDef *usart = config->usart;
    int tx_idx = 0;

    if (!(usart->ISR & (1UL << 7UL))) {
        return tx_idx;
    }

    unsigned int key = irq_lock();

    while (((size - tx_idx) > 0) && (usart->ISR & (1UL << 7UL))) {
        usart->TDR = tx_data[tx_idx];
        tx_idx++;
    }
    irq_unlock(key);

    return tx_idx;
}

static DEVICE_API(uart, uart_stm32_custom_driver_api) = {
    .poll_in = uart_stm32_custom_poll_in,
    .poll_out = uart_stm32_custom_poll_out,
#ifdef CONFIG_UART_INTERRUPT_DRIVEN
    .irq_rx_enable = uart_stm32_custom_irq_rx_enable,
    .irq_rx_ready = uart_stm32_custom_irq_rx_ready,
    .irq_callback_set = uart_stm32_custom_irq_callback_set,
    .fifo_read = uart_stm32_custom_fifo_read,
    .irq_tx_enable = uart_stm32_custom_irq_tx_enable,
    .irq_tx_ready = uart_stm32_custom_irq_tx_ready,
    .fifo_fill = uart_stm32_custom_fifo_fill,
#endif
};

#ifdef CONFIG_UART_INTERRUPT_DRIVEN
#define STM32_UART_IRQ_HANDLER_DEFINE(index)					\
	static void uart_stm32_irq_config_func_##index(const struct device *dev)\
	{									\
		IRQ_CONNECT(DT_INST_IRQN(index), DT_INST_IRQ(index, priority),	\
			    uart_stm32_custom_isr, DEVICE_DT_INST_GET(index), 0);	\
		irq_enable(DT_INST_IRQN(index));				\
	}

#define STM32_UART_IRQ_HANDLER_FUNC(index)					\
	.irq_config_func = uart_stm32_irq_config_func_##index,
#else 
#define STM32_UART_IRQ_HANDLER_DEFINE(index)
#define STM32_UART_IRQ_HANDLER_FUNC(index)					\

#endif

#define STM32_UART_CUSTOM_INIT(n) \
    STM32_UART_IRQ_HANDLER_DEFINE(n); \
    PINCTRL_DT_INST_DEFINE(n); \
    \
    static const struct stm32_pclken pclken_##n[] = STM32_DT_INST_CLOCKS(n);    \
    \
    static struct uart_config ucfg##n = { \
        .baudrate = DT_INST_PROP(n, current_speed), \
        .parity = DT_INST_ENUM_IDX(n, parity), \
        .stop_bits = DT_INST_ENUM_IDX(n, stop_bits), \
        .data_bits = DT_INST_ENUM_IDX(n, data_bits), \
    }; \
    static const struct uart_stm32_custom_config uart_stm32_custom_config##n = { \
        .usart = (USART_TypeDef *) DT_INST_REG_ADDR(n), \
        .clock = DEVICE_DT_GET(STM32_CLOCK_CONTROL_NODE), \
        .pcfg = PINCTRL_DT_INST_DEV_CONFIG_GET(n), \
        .pclken =  pclken_##n, \
        .pclk_len = DT_INST_NUM_CLOCKS(n),		\
        .reset = RESET_DT_SPEC_GET(DT_DRV_INST(n)),	\
        STM32_UART_IRQ_HANDLER_FUNC(n) \
    };      \
    \
    static struct uart_stm32_data uart_stm32_data##n = {    \
        .uart_cfg = &ucfg##n,\
    };  \
    DEVICE_DT_INST_DEFINE(n,    \
        stm32_u5_uart_custom_init, \
        NULL, &uart_stm32_data##n, &uart_stm32_custom_config##n, \
        PRE_KERNEL_1, CONFIG_SERIAL_INIT_PRIORITY, &uart_stm32_custom_driver_api);    

DT_INST_FOREACH_STATUS_OKAY(STM32_UART_CUSTOM_INIT)