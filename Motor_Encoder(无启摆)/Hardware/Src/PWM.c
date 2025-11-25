#include "stm32f1xx_hal.h"                // Device header
#include "tim.h"

/**
  * 函    数：PWM初始化
  * 参    数：无
  * 返 回 值：无
  */
void PWM3_Init(void)
{
  HAL_TIM_PWM_Start(&htim8, TIM_CHANNEL_3);
}

void PWM4_Init(void)
{
  HAL_TIM_PWM_Start(&htim8, TIM_CHANNEL_4);
}
/**
  * 函    数：PWM设置CCR
  * 参    数：Compare 要写入的CCR的值，范围：0~100
  * 返 回 值：无
  * 注意事项：CCR和ARR共同决定占空比，此函数仅设置CCR的值，并不直接是占空比
  *           占空比Duty = CCR / (ARR + 1)
  */
void PWM_SetCompare3(uint16_t Compare)
{
	__HAL_TIM_SET_COMPARE(&htim8,TIM_CHANNEL_3,Compare);	//设置CCR3的值
}

void PWM_SetCompare4(uint16_t Compare)
{
	__HAL_TIM_SET_COMPARE(&htim8,TIM_CHANNEL_4,Compare);	//设置CCR3的值
}

