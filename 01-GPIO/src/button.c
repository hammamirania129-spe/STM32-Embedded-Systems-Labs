#include "main.h"
void lab_button(void) {
    while (1) {
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0,
            HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13) == GPIO_PIN_RESET ? GPIO_PIN_SET : GPIO_PIN_RESET);
    }
}
