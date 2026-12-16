#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <zephyr/device.h>
#include <zephyr/drivers/uart.h>
#include <zephyr/drivers/led.h>

LOG_MODULE_REGISTER(td_sensor, LOG_LEVEL_INF);


#define UART1_NODE DT_ALIAS(uartsensor)
#define TIVASPI_NODE DT_ALIAS(tivaledspi)

static const struct device *const uart_dev = DEVICE_DT_GET(UART1_NODE);
static const struct device *const tiva_spi_dev = DEVICE_DT_GET(TIVASPI_NODE);

void process_thread_fn(void *arg1, void *arg2, void *arg3) {
    LOG_DBG("Sample Dummy");
    
}

// Process thread
#define PROCESS_THREAD_STACK_SIZE 1024
#define PROCESS_THREAD_PRIORITY 5
K_THREAD_DEFINE(process_thread_id, PROCESS_THREAD_STACK_SIZE, process_thread_fn, 
                NULL, NULL, NULL, PROCESS_THREAD_PRIORITY, 0, 0);

                
void send_byte(uint8_t c) {
    /* Sends a character and waits for it to complete (blocking) */
    uart_poll_out(uart_dev, c);
}

int read_byte(uint8_t *c)
{
    return uart_poll_in(uart_dev, c);
}


static uint8_t rx_buf[10];
K_MSGQ_DEFINE(rx_queue, sizeof(uint8_t), 64, 1);


void serial_cb(const struct device *dev, void *user_data)
{
    // Check what caused the interrupt
    uart_irq_update(dev);

    // Is it a DATA AVAILABLE (RX) interrupt
    if (uart_irq_rx_ready(dev)) {
        int data_len;
        while ((data_len = uart_fifo_read(dev, rx_buf, sizeof(rx_buf))) > 0) {

            for (int i = 0; i < data_len; i++) {
                (void)k_msgq_put(&rx_queue, &rx_buf[i], K_NO_WAIT);
            }
        }

    }
}

int main()
{
    
    if (!device_is_ready(tiva_spi_dev)) {
        printk("Tiva spi not ready");
        
        return 0;
    }
    
    if (!device_is_ready(uart_dev)) {
        printk("UART not ready!\n");
        return 0;
    }
    if (uart_irq_callback_user_data_set(uart_dev, serial_cb, NULL) < 0) {
        return -ENOTSUP;
    }
    uart_irq_rx_enable(uart_dev);
    printk("System ready. Write something on UART1...\n");

    uint8_t byte;
    /* Echo from the thread context */
    while (1) {
        if (k_msgq_get(&rx_queue, &byte, K_FOREVER) == 0) {
            uart_poll_out(uart_dev, byte);
            printk("rex: %c\n", byte);
            switch (byte) {
                case '1':
                    printk("Led Off command send \n");
                    led_off(tiva_spi_dev, 0);
                    break;
                case '2':
                    printk("Led On command send \n");
                    led_on(tiva_spi_dev, 0);
                    break;
                case '3':
                    printk("Led blink command send \n");
                    led_blink(tiva_spi_dev, 0, 0, 0);
                    break;
                default:
                    break;
            }
        }
    }


    // while (1) {
    //     if (read_byte(&byte) == 0) {
    //         printk("rx: %c\n", byte);
    //         send_byte(byte);
    //     }
    //     k_sleep(K_MSEC(500));
    // }

    // printk("Led On command send \n");
    // led_on(tiva_spi_dev, 0);
    // k_sleep(K_MSEC(5000));
    // printk("Led OFF command send \n");
    // led_off(tiva_spi_dev, 0);

    return 0;
}