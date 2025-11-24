/*
 * ADC_private.h
 *
 *  Created on: Sep 20, 2025
 *      Author: uts
 */

#ifndef ADC_PRIVATE_H_
#define ADC_PRIVATE_H_


#define ADMUX  *((volatile u8 *)(0x27))
#define ADCSRA *((volatile u8 *)(0x26))
#define ADC    *((volatile u16*)(0x24))
#define SFIOR  *((volatile u8 *)(0x50))

#define AREF 0
/**/
#define AVCC 1
#define INTERNAL 2

#endif /* ADC_PRIVATE_H_ */
