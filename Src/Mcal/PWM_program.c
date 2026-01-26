/*
 * TIMER 1_program.c
 *
 *  Created on: Oct 3, 2025
 *      Author: dell
 */
# include "STD_DATA.h"
#include "BIT.h"

#include "PWM_interface.h"
#include "PWM_private.h"
#include "PWM_config.h"



void PWM_voidInit(void)
{
	SET_BIT(TCCR1A , 1);
	CLR_BIT(TCCR1A , 0);
	SET_BIT(TCCR1B , 4);
	SET_BIT(TCCR1B , 3);

	SET_BIT(TCCR1A , 7);
	CLR_BIT(TCCR1A , 6);
	SET_BIT(TCCR1A , 5);
	CLR_BIT(TCCR1A , 4);

	TCCR1B &= ~7;
    TCCR1B |= CLOCK_SELECT;



}
void PWM_voidSetTopValue(u16 Copy_u16TopValue)
{
	ICR1 = Copy_u16TopValue;
}
void PWM_voidSetCompareValue(CHANNEL Copy_uddtchannelNum,u16 Copy_u16CompareValue)
{
	if( Copy_uddtchannelNum == channelA)
	{
		OCR1A = Copy_u16CompareValue;
	}
	else if ( Copy_uddtchannelNum == channelB)
	{
		OCR1B = Copy_u16CompareValue;

	}


}
