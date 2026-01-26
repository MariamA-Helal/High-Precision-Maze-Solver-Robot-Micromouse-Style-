/*
 * TIMER 1_private.h
 *
 *  Created on: Oct 3, 2025
 *      Author: dell
 */

#ifndef TIMER_1_PRIVATE_H_
#define TIMER_1_PRIVATE_H_

# define TCCR1A                 *((volatile u8*)(0x4F))
# define TCCR1B                 *((volatile u8*)(0x4E))
# define TCNT1                 *((volatile u16*)(0x4C))
# define OCR1A                 *((volatile u16*)(0x4A))
# define OCR1B                 *((volatile u16*)(0x48))
# define ICR1                 *((volatile u16*)(0x46))
# define TIMSK                 *((volatile u8*)(0x59))
# define TIFR                 *((volatile u8*)(0x58))


#define TIMER_STOP                0
#define TIMER_PRESCALER_1         1
#define TIMER_PRESCALER_8         2
#define TIMER_PRESCALER_64        3
#define TIMER_PRESCALER_256       4
#define TIMER_PRESCALER_1024      5
#define TIMER_COUNTER_FALLING     6
#define TIMER_COUNTER_RASING      7
#endif /* TIMER_1_PRIVATE_H_ */
