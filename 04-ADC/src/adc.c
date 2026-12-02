#include "main.h"
#include <stdio.h>
extern ADC_HandleTypeDef hadc1;
void lab_adc(void) {
    while (1) {
        if (HAL_ADC_Start(&hadc1) == HAL_OK) {
            if (HAL_ADC_PollForConversion(&hadc1, HAL_MAX_DELAY) == HAL_OK)
                printf("Luminosite (ADC): %lu\r\n", (unsigned long)HAL_ADC_GetValue(&hadc1));
            HAL_ADC_Stop(&hadc1);
        }
        HAL_Delay(500);
    }
}
