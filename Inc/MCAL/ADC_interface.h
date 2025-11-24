/*
 * ADC_interface.h
 *
 *  Created on: Sep 20, 2025
 *      Author: uts
 */

#ifndef ADC_INTERFACE_H_
#define ADC_INTERFACE_H_

typedef enum
{
	channel0=0,
	channel1,
	channel2,
	channel3,
	channel4,
	channel5,
	channel6,
	channel7
}channels;

void ADC_voidInit(void);
u16 ADC_u16ReadChannel(u8 Copy_uuddtChannel);

#endif /* ADC_INTERFACE_H_ */
