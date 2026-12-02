#include "main.h"
#include <stdio.h>
extern UART_HandleTypeDef huart2;
void lab_uart_buffer(void) {
    char tx_buffer[64];
    while (1) {
        int n = snprintf(tx_buffer, sizeof tx_buffer, "Temperature: %d C\r\n", 25);
        if (n > 0 && n < (int)sizeof tx_buffer)
            HAL_UART_Transmit(&huart2, (uint8_t*)tx_buffer, n, 100);
        HAL_Delay(1000);
    }
}
