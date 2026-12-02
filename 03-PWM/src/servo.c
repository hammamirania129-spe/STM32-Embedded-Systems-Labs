#include "main.h"
extern TIM_HandleTypeDef htim2;
static void set_angle(uint8_t angle) {
    uint32_t pulse = 210 + angle * (1050 - 210) / 180;
    __HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_1, pulse);
}
void lab_servo(void) {
    HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_1);
    while (1) {
        for (int angle = 0; angle <= 180; angle += 10) { set_angle(angle); HAL_Delay(100); }
        for (int angle = 180; angle > 0; angle -= 10) { set_angle(angle); HAL_Delay(100); }
    }
}
