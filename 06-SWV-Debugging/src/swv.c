#include "main.h"
#include <stdio.h>
int _write(int file, char *ptr, int len) {
    (void)file;
    for (int i = 0; i < len; i++) ITM_SendChar((uint32_t)(unsigned char)ptr[i]);
    return len;
}
void lab_swv(void) {
    while (1) { printf("Temperature (SWV) : %d C\r\n", 25); HAL_Delay(1000); }
}
