//
// Created by FilmFanatical on 25-8-2.
//
#include "Encoder.h"
#include "tim.h"
//通过TIM5的编码器通道获取电机编码值
void Encoder_Init(void) {
    HAL_TIM_Encoder_Start(&htim5, TIM_CHANNEL_ALL);
}

//这个函数能自动判断电机正反转，正值正转，负值反转
int16_t Encoder_Get(void) {
    int16_t tmp=__HAL_TIM_GET_COUNTER(&htim5);
    __HAL_TIM_SET_COUNTER(&htim5, 0);
    return tmp;
}
