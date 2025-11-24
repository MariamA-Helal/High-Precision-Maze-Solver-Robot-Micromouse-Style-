/*
 * DIO_program.c
 *
 *  Created on: Aug 23, 2025
 *      Author: uts
 */
#include"../../Inc/Common/STD_TYPES.h"
#include"../../Inc/Common/BitMath.h"

#include"../../Inc/MCAL/DIO_private.h"
#include"../../Inc/Config/DIO_config.h"
#include"../../Inc/MCAL/DIO_interface.h"
/*Set Pin Direction Function*/

void DIO_voidSetPinDirection(u8 Copy_u8Port,u8 Copy_u8Pin,u8 Copy_u8Direction)
{
	if(Copy_u8Direction==DIO_INPUT)/*input*/
	{
		switch(Copy_u8Port)
	    {
		case DIO_PORTA: ClearBit(DDRA,Copy_u8Pin); break;
	    case DIO_PORTB: ClearBit(DDRB,Copy_u8Pin); break;
	    case DIO_PORTC: ClearBit(DDRC,Copy_u8Pin); break;
	    case DIO_PORTD: ClearBit(DDRD,Copy_u8Pin); break;
	    }
	}
	else if(Copy_u8Direction==DIO_OUTPUT)/*output*/
	{
		switch(Copy_u8Port)
		{
		case DIO_PORTA: SetBit(DDRA,Copy_u8Pin); break;
		case DIO_PORTB: SetBit(DDRB,Copy_u8Pin); break;
		case DIO_PORTC: SetBit(DDRC,Copy_u8Pin); break;
		case DIO_PORTD: SetBit(DDRD,Copy_u8Pin); break;
		}

	}

}

/*Set Pin Value Function*/
void DIO_voidSetPinValue(u8 Copy_u8Port,u8 Copy_u8Pin,u8 Copy_u8Value)
{
	if(Copy_u8Value==DIO_LOW)/*input*/
	{
		switch(Copy_u8Port)
		{
		  case DIO_PORTA:ClearBit(PORTA,Copy_u8Pin); break;
	      case DIO_PORTB:ClearBit(PORTB,Copy_u8Pin); break;
	      case DIO_PORTC:ClearBit(PORTC,Copy_u8Pin); break;
	      case DIO_PORTD:ClearBit(PORTD,Copy_u8Pin); break;
	     }
	}
	else if(Copy_u8Value==DIO_HIGH)/*output*/
	{
		switch(Copy_u8Port)
		{
		  case DIO_PORTA:SetBit(PORTA,Copy_u8Pin); break;
	      case DIO_PORTB:SetBit(PORTB,Copy_u8Pin); break;
	      case DIO_PORTC:SetBit(PORTC,Copy_u8Pin); break;
		  case DIO_PORTD:SetBit(PORTD,Copy_u8Pin); break;
		}

	}

}


void DIO_voidSetPortDirection(u8 Copy_u8Port,u8 Copy_u8Direction)
{
	switch(Copy_u8Port)
	{
	case DIO_PORTA:DDRA=Copy_u8Direction; break;
	case DIO_PORTB:DDRB=Copy_u8Direction; break;
	case DIO_PORTC:DDRC=Copy_u8Direction; break;
	case DIO_PORTD:DDRD=Copy_u8Direction; break;
	}
}
void DIO_voidSetPortValue(u8 Copy_u8Port,u8 Copy_u8Value)
{
	switch(Copy_u8Port)
	{
	case DIO_PORTA:PORTA=Copy_u8Value; break;
	case DIO_PORTB:PORTB=Copy_u8Value; break;
	case DIO_PORTC:PORTC=Copy_u8Value; break;
	case DIO_PORTD:PORTD=Copy_u8Value; break;
	}
}

u8 DIO_u8GetPinValue(u8 Copy_u8Port,u8 Copy_u8Pin)
{
	u8 Local_u8Value=0;
	switch(Copy_u8Port)
		    {
			  case DIO_PORTA:Local_u8Value=GetBit(PINA,Copy_u8Pin); break;
		      case DIO_PORTB:Local_u8Value=GetBit(PINB,Copy_u8Pin); break;
		      case DIO_PORTC:Local_u8Value=GetBit(PINC,Copy_u8Pin); break;
		      case DIO_PORTD:Local_u8Value=GetBit(PIND,Copy_u8Pin); break;
		     }
	return Local_u8Value;

}

u8 DIO_u8GetPortValue(u8 Copy_u8Port)
{
	u8 Local_u8Value=0;
		switch(Copy_u8Port)
			    {
				  case DIO_PORTA:Local_u8Value=PINA; break;
			      case DIO_PORTB:Local_u8Value=PINB; break;
			      case DIO_PORTC:Local_u8Value=PINC; break;
			      case DIO_PORTD:Local_u8Value=PIND; break;
			     }
   return Local_u8Value;

}


