#include "main.h"
#include <stdio.h>
extern UART_HandleTypeDef huart2;
int _write(int file, char *ptr, int len) {
    (void)file;
    return HAL_UART_Transmit(&huart2, (uint8_t*)ptr, len, HAL_MAX_DELAY) == HAL_OK ? len : -1;
}
void lab_uart_printf(void) {
    while (1) { printf("Temperature : %d C\r\n", 25); HAL_Delay(1000); }
}
