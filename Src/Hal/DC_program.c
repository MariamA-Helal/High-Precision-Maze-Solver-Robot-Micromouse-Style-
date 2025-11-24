/*
 * DC_program.c
 *
 *  Created on: Sep 12, 2025
 *      Author: uts
 */
#include"../../Inc/Common/STD_TYPES.h"
#include"../../Inc/Common/BitMath.h"

#include"../../Inc/MCAL/DIO_private.h"
#include"../../Inc/Config/DIO_config.h"
#include"../../Inc/MCAL/DIO_interface.h"

#include"../../Inc/Config/DC_config.h"
#include"../../Inc/HAL/DC_interface.h"


void DC_voidInit(void)
{
	DIO_voidSetPinDirection(DC_PORT,DC_Pin1,DIO_OUTPUT);
	DIO_voidSetPinDirection(DC_PORT,DC_Pin2,DIO_OUTPUT);

}
void DC_voidRotateCW(void)
{
	DIO_voidSetPinValue(DC_PORT,DC_Pin2,DIO_LOW);
	DIO_voidSetPinValue(DC_PORT,DC_Pin1,DIO_HIGH);
}


void DC_voidRotateACW(void)
{
	DIO_voidSetPinValue(DC_PORT,DC_Pin1,DIO_LOW);
	DIO_voidSetPinValue(DC_PORT,DC_Pin2,DIO_HIGH);
}
void DC_voidStop(void)
{
	DIO_voidSetPinValue(DC_PORT,DC_Pin1,DIO_LOW);
	DIO_voidSetPinValue(DC_PORT,DC_Pin2,DIO_LOW);
}
