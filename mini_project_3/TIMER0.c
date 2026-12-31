/*
 * TIMER0.c
 *
 *  Created on: May 11, 2023
 *      Author: Lap Smart
 */
#include "TIMER0.h"
#include "common_macros.h"
#include "gpio.h"
#include <avr/io.h>
void PWM_Timer0_Start(uint8 duty_cycle)
{
	TCNT0=0;
	SET_BIT(TCCR0,WGM00); //set fast pwm
	SET_BIT(TCCR0,WGM01);
	SET_BIT(TCCR0,COM01); //NON_inverting mode
	TCCR0=((TCCR0 & (0xF8))|(2)); //  prescaler with F_CPU/8.
	if(duty_cycle >= 0 && duty_cycle <=100)
	{
    OCR0=(uint8)(255*((float32)(duty_cycle)/(100)));//the compare value based on the required input duty cycle
    GPIO_setupPinDirection(PORTB_ID,PIN3_ID,PIN_OUTPUT);//the direction for OC0 as output pin through the GPIO driver
	}


}
