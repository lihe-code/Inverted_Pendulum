/*
 * LED.c
 *
 *  Created on: Aug 1, 2025
 *      Author: FilmFanatical
 */
#include "main.h"
#include "LED.h"
#include "stm32f1xx_hal.h"

//LED初始化：关闭LED
void LED_Init(){
	HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_SET);
}

void LED_ON(){
	HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_RESET);
}

void LED_OFF(){
	HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_SET);
}

void LED_Turn(){
	HAL_GPIO_TogglePin(LED_GPIO_Port, LED_Pin);
}

