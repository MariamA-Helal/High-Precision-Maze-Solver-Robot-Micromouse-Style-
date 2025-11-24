/*
 * ADC_program.c
 *
 *  Created on: Sep 20, 2025
 *      Author: uts
 */
#include"../../Inc/Common/STD_TYPES.h"
#include"../../Inc/Common/BitMath.h"

#include"../../Inc/MCAL/DIO_private.h"
#include"../../Inc/Config/DIO_config.h"
#include"../../Inc/MCAL/DIO_interface.h"

#include"../../Inc/MCAL/ADC_private.h"
#include"../../Inc/Config/ADC_config.h"
#include"../../Inc/MCAL/ADC_interface.h"

void ADC_voidInit(void)
{
	/* Select Reference Voltage ,there are 3 options AVcc */
    #if(REFERENCE_VOLTAGE==AREF)
	ClearBit(ADMUX,7);
	ClearBit(ADMUX,6);
    #elif(REFERENCE_VOLTAGE==AVCC)
    ClearBit(ADMUX,7);
	SetBit(ADMUX,6);
    #elif(REFERENCE_VOLTAGE==INTERNAL)
    SetBit(ADMUX,7);
	SetBit(ADMUX,6);
    #endif
	/* Select Adjustment(Right Adjustment) */
	ClearBit(ADMUX,5);//

	/* Select PreScaler FROM table in datasheet */
	ClearBit(ADCSRA,2);
	ClearBit(ADCSRA,1);
	ClearBit(ADCSRA,0);


	/* Enable ADC */
	SetBit(ADCSRA,7);
}

u16 ADC_u16ReadChannel(channels Copy_uddtChannel)
{
	/* Select the Channel */
	ADMUX&=0b11100000;
	ADMUX|=Copy_uddtChannel;

	/* Start Conversion */
	SetBit(ADCSRA,6);

	/* Polling on the ADC Flag */
	while(!GetBit(ADCSRA,4)){
		__asm("NOP");
	}
	/* Clear Flag */
	SetBit(ADCSRA,4);

	/* Return the value,ADC for storing the results  */
	return ADC;
}


