/*
 * DC_motor.c
 *
 *  Created on: May 12, 2023
 *      Author: Lap Smart
 */
#include "DC_motor.h"
#include "gpio.h"
#include "TIMER0.h"
#include <avr/io.h>
void DcMotor_Init(void)
{
	GPIO_setupPinDirection(PORTB_ID,PIN0_ID,PIN_OUTPUT);//INPUT 1
	GPIO_setupPinDirection(PORTB_ID,PIN1_ID,PIN_OUTPUT);//INPUR 2
	GPIO_setupPinDirection(PORTB_ID,PIN3_ID,PIN_OUTPUT);//ENABLE
	GPIO_writePin(PORTB_ID,PIN0_ID,LOGIC_LOW); //STOP MOTOR
	GPIO_writePin(PORTB_ID,PIN1_ID,LOGIC_LOW);
}
void DcMotor_Rotate(DcMotor_State state,uint8 speed)
{
	PORTB=((PORTB & (0xFC))|(state));
	PWM_Timer0_Start(speed);
}
