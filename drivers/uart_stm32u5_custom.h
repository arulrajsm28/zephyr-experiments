#include <zephyr/kernel.h>
#include <zephyr/arch/cpu.h>
#include <zephyr/sys/__assert.h>
#include <soc.h>
#include <stm32_bitops.h>
#include <stm32_cache.h>
#include <zephyr/init.h>
#include <zephyr/drivers/clock_control.h>
#include <zephyr/pm/policy.h>
#include <zephyr/pm/device.h>

#ifdef CONFIG_UART_ASYNC_API
#include <zephyr/drivers/dma/dma_stm32.h>
#include <zephyr/drivers/dma.h>
#endif

#include <zephyr/linker/sections.h>
#include <zephyr/drivers/clock_control/stm32_clock_control.h>

#include <stm32_ll_bus.h>
#include <stm32_ll_usart.h>

#include <zephyr/linker/linker-defs.h>
#include <zephyr/mem_mgmt/mem_attr.h>
#include <zephyr/dt-bindings/memory-attr/memory-attr-arm.h>

#include <zephyr/logging/log.h>
#include <zephyr/irq.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/drivers/pinctrl.h>
#include <zephyr/drivers/reset.h>
#include <zephyr/drivers/uart.h>

#include <stm32_ll_usart.h>



struct uart_stm32_custom_config {
    USART_TypeDef *usart;
    const struct device *clock;
    const struct pinctrl_dev_config *pcfg;
    /* clock subsystem driving this peripheral */
    const struct stm32_pclken *pclken;
    /* number of clock subsystems */
	size_t pclk_len;
	/* Reset controller device configuration */
	const struct reset_dt_spec reset;
#if defined(CONFIG_UART_INTERRUPT_DRIVEN)
	uart_irq_config_func_t irq_config_func;
#endif
};

#define STM32_CLOCK_CONTROL_NODE DT_NODELABEL(rcc)
// DEVICE_DT_GET_BY_IDX(n, clocks, 0) -- use this instead above on if it opt

/** Helper macros to pack RCC clock source division info in the DT */
#define STM32_CLOCK_DIV_SHIFT	12

// dep\zephyr\include\zephyr\drivers\clock_control\stm32_clock_control.h
// struct stm32_pclken {
// 	uint32_t bus : STM32_CLOCK_DIV_SHIFT;
// 	uint32_t div : (32 - STM32_CLOCK_DIV_SHIFT);
// 	uint32_t enr;
// };

/* driver data */
struct uart_stm32_data {
	/* uart config */
	struct uart_config *uart_cfg;
#ifdef CONFIG_UART_INTERRUPT_DRIVEN
	uart_irq_callback_user_data_t user_cb;
	void *user_data;
#endif

#ifdef CONFIG_UART_ASYNC_API
	const struct device *uart_dev;
	uart_callback_t async_cb;
	void *async_user_data;
	struct uart_dma_stream dma_rx;
	struct uart_dma_stream dma_tx;
	uint8_t *rx_next_buffer;
	size_t rx_next_buffer_len;
#endif
#ifdef CONFIG_PM
	bool tx_poll_stream_on;
	bool tx_int_stream_on;
	bool pm_policy_state_on;
	bool rx_woken;
#endif
};
#ifdef LL_USART_STOPBITS_0_5
#define STM32_USART_STOP_BIT_0_5	LL_USART_STOPBITS_0_5
#endif /* LL_USART_STOPBITS_0_5 */
#define STM32_USART_STOP_BIT_1		LL_USART_STOPBITS_1
#ifdef LL_USART_STOPBITS_1_5
#define STM32_USART_STOP_BIT_1_5	LL_USART_STOPBITS_1_5
#endif /* STM32_USART_STOP_BIT_1 */
#define STM32_USART_STOP_BIT_2		LL_USART_STOPBITS_2

#ifdef LL_USART_DATAWIDTH_7B
#define STM32_USART_DATAWIDTH_7_BIT	LL_USART_DATAWIDTH_7B
#endif /* LL_USART_DATAWIDTH_7B */
#define STM32_USART_DATAWIDTH_8_BIT	LL_USART_DATAWIDTH_8B
#ifdef LL_USART_DATAWIDTH_9B
#define STM32_USART_DATAWIDTH_9_BIT	LL_USART_DATAWIDTH_9B
#endif /* LL_USART_DATAWIDTH_9B */

#define STM32_USART_DIV_SAMPLING16	__LL_USART_DIV_SAMPLING16

#define STM32_LPUART_PRESCALER_TAB	LPUART_PRESCALER_TAB
#define STM32_LPUART_LPUARTDIV_FREQ_MUL	LPUART_LPUARTDIV_FREQ_MUL
#define STM32_LPUART_BRR_MIN_VALUE	LPUART_BRR_MIN_VALUE
#define STM32_LPUART_BRR_MASK		LPUART_BRR_MASK


// typedef struct
// {
//   __IO uint32_t CR1;         /*!< USART Control register 1,                 Address offset: 0x00  */
//   __IO uint32_t CR2;         /*!< USART Control register 2,                 Address offset: 0x04  */
//   __IO uint32_t CR3;         /*!< USART Control register 3,                 Address offset: 0x08  */
//   __IO uint32_t BRR;         /*!< USART Baud rate register,                 Address offset: 0x0C  */
//   __IO uint32_t GTPR;        /*!< USART Guard time and prescaler register,  Address offset: 0x10  */
//   __IO uint32_t RTOR;        /*!< USART Receiver Time Out register,         Address offset: 0x14  */
//   __IO uint32_t RQR;         /*!< USART Request register,                   Address offset: 0x18  */
//   __IO uint32_t ISR;         /*!< USART Interrupt and status register,      Address offset: 0x1C  */
//   __IO uint32_t ICR;         /*!< USART Interrupt flag Clear register,      Address offset: 0x20  */
//   __IO uint32_t RDR;         /*!< USART Receive Data register,              Address offset: 0x24  */
//   __IO uint32_t TDR;         /*!< USART Transmit Data register,             Address offset: 0x28  */
//   __IO uint32_t PRESC;       /*!< USART Prescaler register,                 Address offset: 0x2C  */
//   __IO uint32_t AUTOCR;      /*!< USART Autonomous mode control register    Address offset: 0x30  */
// } USART_TypeDef;

