/*
 * Timer0_Interface.h
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */

#ifndef INC_MCAL_TIMER_TIMER0_INTERFACE_H_
#define INC_MCAL_TIMER_TIMER0_INTERFACE_H_

#include "Timer0_Private.h"


void mTimer0_InitFastPWMMode(void);

void mTimer0_InitPhaseCorrectPWMMode(void);

void mTimer0_InitNormalMode(void);

void mTimer0_InitCTCMode(void);

// ISR for Overflow
void __vector_11(void) __attribute__((signal));

// ISR for Compare Match
void __vector_10(void) __attribute__((signal));

void mTimer0_SetOVFCallback(void (*Copy_pFun)(void));

#endif /* INC_MCAL_TIMER_TIMER0_INTERFACE_H_ */
