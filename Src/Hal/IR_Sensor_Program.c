/*
 * IR_Sensor_Program.c
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */


#include "../../Inc/Common/STD_TYPES.h"
#include "../../Inc/Common/BitMath.h"
#include "../../Inc/MCAL/DIO_Interface.h"
#include "../../Inc/HAL/IR_Sensor_Interface.h"
#include "../../Inc/Config/IR_Sensor_Config.h"



void hIR_Init(void)
{
	DIO_voidSetPinDirection(DIO_PORTD, DIO_PIN3, DIO_INPUT);
	DIO_voidSetPinValue(DIO_PORTD, DIO_PIN3, DIO_HIGH);
}


uint8_t hIR_ReadState(void) {
	uint8_t Local_u8SensorState=DIO_u8GetPinValue(DIO_PORTD, DIO_PIN3);
	return Local_u8SensorState;

}


