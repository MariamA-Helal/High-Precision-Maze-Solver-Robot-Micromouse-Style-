/*
 * TIMER 1_interface.h
 *
 *  Created on: Oct 3, 2025
 *      Author: dell
 */

#ifndef TIMER1_INTERFACE_H_
#define TIMER1_INTERFACE_H_


typedef enum
{
	channelA=0,
	channelB
}CHANNEL;
void PWM_voidInit(void);
void PWM_voidSetTopValue(u16 Copy_u16TopValue);
void PWM_voidSetCompareValue(CHANNEL Copy_uddtchannelNum,u16 Copy_u16CompareValue);

#endif /* TIMER1_INTERFACE_H_ */
