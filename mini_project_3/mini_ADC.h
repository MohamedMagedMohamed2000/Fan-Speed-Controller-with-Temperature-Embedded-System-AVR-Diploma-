/*
 * mini_ADC.h
 *
 *  Created on: May 11, 2023
 *      Author: Lap Smart
 */

#ifndef MINI_ADC_H_
#define MINI_ADC_H_
#include "std_types.h"
/*************************************************/
#define ADC_MAXIMUM_VALUE    1023
#define ADC_REF_VOLT_VALUE   2.56
/******************************************************/
typedef enum
{
	CLK_2=1,CLK_4,CLK_8,CLK_16,CLK_32,CLK_64,CLK_128
}ADC_Prescaler;
/*****************************************************/
typedef enum
{
  AREF,AVCC,INTERAL_Vref=3
}ADC_ReferenceVolatge;
/**************************************************/
typedef struct{
	ADC_ReferenceVolatge ref_volt;
	ADC_Prescaler prescaler;

}ADC_ConfigType;
/*****************************************************/
void ADC_init(const ADC_ConfigType* Config_Ptr);
uint16 ADC_readChannel(uint8 channel_num);

#endif /* MINI_ADC_H_ */
