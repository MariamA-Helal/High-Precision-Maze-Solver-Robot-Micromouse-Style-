/*
 * main.c
 *
 *  Created on: Nov 18, 2025
 *      Author: Mariam
 */
#include"Inc/Common/STD_TYPES.h"
#include"Inc/MCAL/DIO_interface.h"
#include"Inc/MCAL/DIO_private.h"

int main(){
	DIO_voidSetPinDirection(DIO_PORTA,DIO_PIN0,DIO_OUTPUT);
	while(1){
		DIO_voidSetPinValue(DIO_PORTA,DIO_PIN0,DIO_HIGH);
	}
}
