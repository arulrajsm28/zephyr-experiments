
zephyr_library()
zephyr_library_sources_ifdef(CONFIG_UART_QEMU_CM3_CUSTOM uart-qemu-cm3-custom.c)

zephyr_library_sources_ifdef(CONFIG_UART_STM32_CUSTOM uart_stm32u5_custom.c)
zephyr_library_sources_ifdef(CONFIG_VIDEO_STM32_DCMI_CUSTOM stm32_custom_dcmi.c)
zephyr_library_sources_ifdef(CONFIG_TIVA_SPI_LED tiva_spi_led.c)
