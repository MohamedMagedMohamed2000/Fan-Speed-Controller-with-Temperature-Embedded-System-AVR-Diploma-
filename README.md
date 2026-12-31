# Fan-Speed-Controller-with-Temperature-Embedded-System-AVR-Diploma-
Fan Controller System — README
A simple temperature-controlled fan using ATmega32 at 1 MHz.

What it does
Reads temperature from an LM35 sensor.

Converts it with the ADC (internal 2.56V, prescaler F_CPU/8, channel 2).

Shows temperature and fan state on a 16x2 LCD.

Controls a DC motor speed with PWM from Timer0.

Fan logic
Temperature	Fan
< 30°C	OFF
≥ 30°C	25% speed
≥ 60°C	50% speed
≥ 90°C	75% speed
≥ 120°C	100% speed
LCD example:

text
FAN is OFF
Temp = 28 C
Connections
LCD (8-bit mode):

RS → PD0

RW → GND

E → PD2

Data → PORTC

LM35:

OUT → PA2 (ADC channel 2)

DC Motor:

Connected through motor driver (e.g. L293D), controlled by GPIO + PWM (OC0).

Drivers
ADC: void ADC_init(const ADC_ConfigType *Config_Ptr) — polling mode, config struct with ref_volt and prescaler.

DIO: reused from course.

LCD: reused from course, 8-bit mode.

LM35: reused from course.

DC Motor:

void DcMotor_Init(void) — set pins, stop motor.

void DcMotor_Rotate(DcMotor_State state, uint8 speed) — CW / A-CW / STOP, speed 0–100.

PWM: void PWM_Timer0_Start(uint8 duty_cycle) — Timer0 PWM, non-inverting, prescaler F_CPU/8, 500 Hz.

How to run
Open project in Microchip Studio / Eclipse / VS Code (avr-gcc).

Set target ATmega32, clock 1 MHz.

Build and flash the .hex file.

Test in Proteus or on real hardware.
