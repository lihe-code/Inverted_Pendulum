//
// Created by FilmFanatical on 25-8-4.
//
#include "adc.h"
#include "AD.h"
//该驱动是测角度传感器的模拟值，使用的是ADC１

void AD_Init(void) {
    HAL_ADCEx_Calibration_Start(&hadc1);
}
uint16_t AD_GetValue(void) {
    HAL_ADC_Start(&hadc1);
    HAL_ADC_PollForConversion(&hadc1, HAL_MAX_DELAY);
    return HAL_ADC_GetValue(&hadc1);
}