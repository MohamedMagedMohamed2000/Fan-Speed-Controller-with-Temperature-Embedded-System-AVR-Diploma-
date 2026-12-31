################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../DC_motor.c \
../TIMER0.c \
../gpio.c \
../lcd.c \
../lm35_sensor.c \
../main.c \
../mini_ADC.c 

OBJS += \
./DC_motor.o \
./TIMER0.o \
./gpio.o \
./lcd.o \
./lm35_sensor.o \
./main.o \
./mini_ADC.o 

C_DEPS += \
./DC_motor.d \
./TIMER0.d \
./gpio.d \
./lcd.d \
./lm35_sensor.d \
./main.d \
./mini_ADC.d 


# Each subdirectory must supply rules for building sources it contributes
%.o: ../%.c subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: AVR Compiler'
	avr-gcc -Wall -g2 -gstabs -O0 -fpack-struct -fshort-enums -ffunction-sections -fdata-sections -std=gnu99 -funsigned-char -funsigned-bitfields -mmcu=atmega32 -DF_CPU=1000000UL -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


