#include "main.h"
// Debounce implementation added to illustrate the report's described method.
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin) {
    static uint32_t last = 0;
    static uint8_t seen = 0;
    if (GPIO_Pin == GPIO_PIN_13) {
        uint32_t now = HAL_GetTick();
        if (!seen || (uint32_t)(now - last) >= 50U) {
            seen = 1;
            last = now;
            HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
        }
    }
}
