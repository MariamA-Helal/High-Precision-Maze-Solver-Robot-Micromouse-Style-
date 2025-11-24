/*
 * Timer0_Program.c
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */


/*
 * Timer0_Program.c
 *
 * Created on: Aug 7, 2025
 * Author: Mariam
 */

#include "../../Inc/Common/STD_TYPES.h"
#include "../../Inc/Common/BitMath.h"
#include "../../Inc/MCAL/Timer0_Private.h"
#include "../../Inc/MCAL/Timer0_Interface.h"
#include "../../Inc/Config/Timer0_Config.h"
#include "../../Inc/MCAL/NTI_Atmega32Register.h"


// Global pointers to functions (callbacks)
static void (*Timer0_OVF_Callback)(void) = NULL;
static void (*Timer0_CTC_Callback)(void) = NULL;

// Timer0 Fast PWM initialization
void mTimer0_InitFastPWMMode(void) {

    SetBit(TCCR0_Reg, WGM00_Bit);
    SetBit(TCCR0_Reg, WGM01_Bit);

    ClearBit(TCCR0_Reg, COM00_Bit);
    SetBit(TCCR0_Reg, COM01_Bit);

    OCR0_Reg = Timer0_CompareValue;

    TCCR0_Reg &= 0b11111000;
    TCCR0_Reg |= Timer0_Prescaller;
}


// Timer0 Phase Correct PWM initialization
void mTimer0_InitPhaseCorrectPWMMode(void) {

    SetBit(TCCR0_Reg, WGM00_Bit);
    ClearBit(TCCR0_Reg, WGM01_Bit);

    ClearBit(TCCR0_Reg, COM00_Bit);
    SetBit(TCCR0_Reg, COM01_Bit);

    OCR0_Reg = Timer0_CompareValue;

    TCCR0_Reg &= 0b11111000;
    TCCR0_Reg |= Timer0_Prescaller;
}


// Timer0 Normal Mode initialization
void mTimer0_InitNormalMode(void) {

    ClearBit(TCCR0_Reg, WGM00_Bit);
    ClearBit(TCCR0_Reg, WGM01_Bit);

    TCNT0_Reg = Timer0_PreLoadValue;

    TCCR0_Reg &= 0b11111000;
    TCCR0_Reg |= Timer0_Prescaller;

    SetBit(TIMSK_Reg, TOIE0_Bit);
}


// Timer0 CTC Mode initialization
void mTimer0_InitCTCMode(void) {

    ClearBit(TCCR0_Reg, WGM00_Bit);
    SetBit(TCCR0_Reg, WGM01_Bit);

    OCR0_Reg = Timer0_CompareValue;

    TCCR0_Reg &= 0b11111000;
    TCCR0_Reg |= Timer0_Prescaller;

    SetBit(TIMSK_Reg, OCIE0_Bit);
}


// Set callback for Timer0 Overflow
void mTimer0_SetOVFCallback(void (*Copy_pFun)(void)) {
    Timer0_OVF_Callback = Copy_pFun;
}

// Set callback for Timer0 Compare Match
void mTimer0_SetCTCCallback(void (*Copy_pFun)(void)) {
    Timer0_CTC_Callback = Copy_pFun;
}

// ISR for Timer0 Overflow
void __vector_11(void) __attribute__((signal));
void __vector_11(void) {
    if (Timer0_OVF_Callback != NULL) {
        Timer0_OVF_Callback();
    }
}

// ISR for Timer0 Compare Match
void __vector_10(void) __attribute__((signal));
void __vector_10(void) {
    if (Timer0_CTC_Callback != NULL) {
        Timer0_CTC_Callback();
    }
}
