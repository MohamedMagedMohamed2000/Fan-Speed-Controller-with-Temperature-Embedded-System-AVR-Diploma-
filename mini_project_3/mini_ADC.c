/*
 * mini_ADC.c
 *
 *  Created on: May 11, 2023
 *      Author: Lap Smart
 */
#include "mini_ADC.h"
#include "common_macros.h"
#include <avr/io.h>
void ADC_init(const ADC_ConfigType* Config_Ptr)
{
	SET_BIT(ADCSRA,ADEN);//ADC ENABLE
	ADCSRA=((ADCSRA & (0xF8))|(Config_Ptr->prescaler));
	ADMUX=((ADMUX & (0x3F))|((Config_Ptr->ref_volt)<<6));// DONT FORGET SHIFT
}
uint16 ADC_readChannel(uint8 channel_num)
{
	channel_num &= 0x07; /* Input channel number must be from 0 --> 7 */
	ADMUX &= 0xE0; /* Clear first 5 bits in the ADMUX (channel number MUX4:0 bits) before set the required channel */
	ADMUX = ADMUX | channel_num; /* Choose the correct channel by setting the channel number in MUX4:0 bits */
	SET_BIT(ADCSRA,ADSC); /* Start conversion write '1' to ADSC */
	while(BIT_IS_CLEAR(ADCSRA,ADIF)); /* Wait for conversion to complete, ADIF becomes '1' */
	SET_BIT(ADCSRA,ADIF); /* Clear ADIF by write '1' to it :) */
	return ADC; /* Read the digital value from the data register */
}
