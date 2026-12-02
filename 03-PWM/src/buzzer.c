#include "main.h"
extern TIM_HandleTypeDef htim2;
void lab_buzzer(void) {
    const uint32_t periods[] = {1000, 900, 800, 700};
    HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_1);
    while (1) {
        for (unsigned i = 0; i < 4; i++) {
            __HAL_TIM_SET_AUTORELOAD(&htim2, periods[i]);
            __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, periods[i]/2);
            __HAL_TIM_SET_COUNTER(&htim2, 0);
            HAL_Delay(300);
        }
        __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, 0);
        HAL_Delay(200);
    }
}
