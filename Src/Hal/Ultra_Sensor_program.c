/*
 * Ultra_Sensor_program.c
 *
 *  Created on: Jan 26, 2026
 *      Author: uts
 */
#include"STD_DATA.h"
#include"BIT.h"
#include<util/delay.h>

#include"DIO_private.h"
#include"DIO_config.h"
#include"DIO_interface.h"

#include"ADC_private.h"
#include"ADC_config.h"
#include"ADC_interface.h"

#include"Ultra_sensor_private.h"
#include"Ultra_sensor_config.h"
#include"Ultra_sensor_interface.h"

static u8 Front_reg=0;
static u8 Left_reg=0;
static u8 Right_reg=0;

void Ultrasonic_voidInit(void)
{
	/*1. ADC initialize*/
	ADC_voidInit();
	/*2.Timer initialization,Interrupt*/
	PWM_voidInit();
	EXTI0_voidInit();
	EXTI0_voidEable();

	/*3.pins direction
	 * 3 sensor left, right, front(trigger(transmitter),Echo(receiver))*/
	DIO_voidSetPinDirection(ULTRASONIC_PORT,ECHO_FRONT,DIO_INPUT);
	DIO_voidSetPinDirection(ULTRASONIC_PORT,ECHO_LEFT,DIO_INPUT);
	DIO_voidSetPinDirection(ULTRASONIC_PORT,ECHO_RIGHT,DIO_INPUT);

	DIO_voidSetPinDirection(ULTRASONIC_PORT,TRIG_ALL,DIO_OUTPUT);
	DIO_voidSetPinValue(ULTRASONIC_PORT,TRIG_ALL,DIO_LOW);
	_delay_us(2);

}

void Ultrasonic_u16TrigAll(void)
{
	/*send signals with constant frequency(speed) to all triggers in sensors all 10Ms*/
	DIO_voidSetPinValue(ULTRASONIC_PORT,TRIG_ALL,DIO_HIGH);
	_delay_us(10);
	DIO_voidSetPinValue(ULTRASONIC_PORT,TRIG_ALL,DIO_LOW);
	/*. Using a Timer/Counter with Input Capture (Recommended for Accuracy)
The most accurate method on an AVR-based Arduino (like the Uno, which uses the ATmega328P) is to use a hardware timer with the Input Capture Unit (ICU) feature. This involves configuring a timer to run continuously and capturing its value when a specific pin change (the ECHO pin going HIGH, then LOW) occurs.
Configure a Timer: Set up a 16-bit timer (e.g., Timer 1) to count at a precise frequency (e.g., system clock/prescaler).
Enable Input Capture: Configure the ICU to trigger on an edge (e.g., rising edge of the ECHO pin). When the rising edge occurs, the current timer value is automatically loaded into the Input Capture Register (ICR).
Use Interrupts: Set up an interrupt service routine (ISR) for the Input Capture event.
In the ISR for the rising edge, save the current timer value (startTime = ICR1).
In the ISR for the falling edge, save the current timer value (endTime = ICR1) and calculate the duration (duration = endTime - startTime).
Calculate Distance: Use the calculated duration to find the distance using the speed of sound formula: Distance = (Duration * Speed of Sound) / 2*/
	/*measure distance*/

}
u16 Ultrasonic_u16ReadEchoFront(void)
{
	Front_reg=DIO_u8GetPinValue(ULTRASONIC_PORT,ECHO_FRONT);
	return Front_reg;

}


u16 Ultrasonic_u16ReadEchoLeft(void)
{
	Left_reg=DIO_u8GetPinValue(ULTRASONIC_PORT,ECHO_LEFT);
	return Left_reg;

}


u16 Ultrasonic_u16ReadEchoRight(void)
{
	Right_reg=DIO_u8GetPinValue(ULTRASONIC_PORT,ECHO_RIGHT);
	return Right_reg;


}

