/*
 * main.c
 *
 *  Created on: May 12, 2023
 *      Author: Lap Smart
 */
#include "TIMER0.h"
#include "gpio.h"
#include "DC_motor.h"
#include "lcd.h"
#include "mini_ADC.h"
#include <avr/io.h>
void FAN_CONTROL(uint8 TEMP)
{
	if(TEMP < 30)
	{
		DcMotor_Rotate(STOP,0);//fan speed
		LCD_displayStringRowColumn(0,9,"OFF");
		LCD_moveCursor(1,8);
		if(TEMP< 10)
				{
					LCD_intgerToString(TEMP);
					LCD_moveCursor(1,9);
					LCD_displayString(" ");
				}
				else
				{
					LCD_intgerToString(TEMP);
					LCD_moveCursor(1,10);
					LCD_displayString(" ");
				}
	}
	else if(TEMP >= 30 && TEMP < 60)
	{
		DcMotor_Rotate(CLOCKWISE,25); //fan speed
		LCD_displayStringRowColumn(0,9,"ON ");
		LCD_moveCursor(1,8);
		LCD_intgerToString(TEMP);
		LCD_moveCursor(1,10);
		LCD_displayString(" ");
	}
	else if(TEMP >= 60 && TEMP < 90)
	{
		DcMotor_Rotate(CLOCKWISE,50);//fan speed
		LCD_displayStringRowColumn(0,9,"ON");
		LCD_moveCursor(1,8);
		LCD_intgerToString(TEMP);
		LCD_moveCursor(1,10);
		LCD_displayString(" ");

	}
	else if(TEMP >= 90 && TEMP < 120)
	{
		DcMotor_Rotate(CLOCKWISE,75);//fan speed
		LCD_displayStringRowColumn(0,9,"ON ");
		LCD_moveCursor(1,8);
		if(TEMP< 100)
		{
			LCD_intgerToString(TEMP);
			LCD_moveCursor(1,10);
			LCD_displayString(" ");
		}
		else
		{
			LCD_intgerToString(TEMP);
		}





	}
	else if(TEMP >= 120)
	{
		DcMotor_Rotate(CLOCKWISE,100);//fan speed
		LCD_displayStringRowColumn(0,9,"ON ");
		LCD_moveCursor(1,8);
		LCD_intgerToString(TEMP);




	}

}
int main()
{
	uint8 t;
	ADC_ConfigType* ptr={INTERAL_Vref,CLK_8};
	LCD_init();
	DcMotor_Init();
	ADC_init(&ptr);
	LCD_displayStringRowColumn(0,2,"FAN is    ");
	LCD_displayStringRowColumn(1,2,"TEMP=    C");
	while(1)
	{
		t=LM35_getTemperature();
		FAN_CONTROL(t);
	}

}


