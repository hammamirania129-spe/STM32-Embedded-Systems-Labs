#include "main.h"
extern TIM_HandleTypeDef htim2;
void lab_pwm_led(void) {
    HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_1);
    while (1) {
        for (int i = 0; i < 255; i++) {
            __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, i);
            HAL_Delay(5);
        }
        for (int i = 255; i > 0; i--) {
            __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, i);
            HAL_Delay(5);
        }
    }
}
