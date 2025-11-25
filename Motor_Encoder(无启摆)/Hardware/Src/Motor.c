#include "stm32f1xx_hal.h"                // Device header
#include "PWM.h"

/**
  * 函    数：直流电机初始化
  * 参    数：无
  * 返 回 值：无
  */
void Motor_Init(void)
{

	PWM3_Init();													//初始化直流电机的底层PWM
    PWM4_Init();
}

/**
  * 函    数：直流电机设置速度
  * 参    数：Speed 要设置的速度，范围：-100~100
  * 返 回 值：无
  */
void Motor_SetPWM(int8_t PWM)
{
	if (PWM >= 0)							//如果设置正转的速度值
	{
		PWM_SetCompare3(PWM);				//PWM设置为速度值
        PWM_SetCompare4(0);
	}
	else									//否则，即设置反转的速度值
	{
		PWM_SetCompare3(0);			//PWM设置为负的速度值，因为此时速度值为负数，而PWM只能给正数
        PWM_SetCompare4(-PWM);
    }
}
