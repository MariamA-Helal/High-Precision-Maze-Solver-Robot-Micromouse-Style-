/*
 * EXTI_Program.c
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */


#include "../../Inc/Common/STD_TYPES.h"
#include "../../Inc/Common/BitMath.h"
#include "../../Inc/MCAL/EXTI_Interface.h"
#include "../../Inc/MCAL/NTI_Atmega32Register.h"

// Global pointers to functions (callbacks)
static void (*EXTI0_Callback)(void) = NULL;
static void (*EXTI1_Callback)(void) = NULL;


// Enable EXTI0 with specific sense control
void mEXTI0_Enable(uint8_t SensControl) {

    switch (SensControl) {
        case EXTI_LowLevel:
            ClearBit(MCUCR_Reg, EXTI_ISC00);
            ClearBit(MCUCR_Reg, EXTI_ISC01);
            break;
        case EXTI_AnyChange:
            SetBit(MCUCR_Reg, EXTI_ISC00);
            ClearBit(MCUCR_Reg, EXTI_ISC01);
            break;
        case EXTI_Falling:
            ClearBit(MCUCR_Reg, EXTI_ISC00);
            SetBit(MCUCR_Reg, EXTI_ISC01);
            break;
        case EXTI_Rising:
            SetBit(MCUCR_Reg, EXTI_ISC00);
            SetBit(MCUCR_Reg, EXTI_ISC01);
            break;
    }

    SetBit(GICR_Reg, EXTI_INT0);
}


// Enable EXTI1 with specific sense control
void mEXTI1_Enable(uint8_t SensControl) {

    switch (SensControl) {
        case EXTI_LowLevel:
            ClearBit(MCUCR_Reg, EXTI_ISC10);
            ClearBit(MCUCR_Reg, EXTI_ISC11);
            break;
        case EXTI_AnyChange:
            SetBit(MCUCR_Reg, EXTI_ISC10);
            ClearBit(MCUCR_Reg, EXTI_ISC11);
            break;
        case EXTI_Falling:
            ClearBit(MCUCR_Reg, EXTI_ISC10);
            SetBit(MCUCR_Reg, EXTI_ISC11);
            break;
        case EXTI_Rising:
            SetBit(MCUCR_Reg, EXTI_ISC10);
            SetBit(MCUCR_Reg, EXTI_ISC11);
            break;
    }
    SetBit(GICR_Reg, EXTI_INT1);
}


// Enable EXTI2 with specific sense control
void mEXTI2_Enable(uint8_t SensControl) {

    switch (SensControl) {
        case EXTI_Falling:
            ClearBit(MCUCSR_Reg, EXTI_ISC2);
            break;
        case EXTI_Rising:
            SetBit(MCUCSR_Reg, EXTI_ISC2);
            break;
    }
    SetBit(GICR_Reg, EXTI_INT2);
}


// Set callback function for EXTI0
void mEXTI0_SetCallback(void (*Copy_pFun)(void)) {
    EXTI0_Callback = Copy_pFun;
}

// Set callback function for EXTI1
void mEXTI1_SetCallback(void (*Copy_pFun)(void)) {
    EXTI1_Callback = Copy_pFun;
}


// ISR for EXTI0
void __vector_1(void) __attribute__((signal));
void __vector_1(void) {
    if (EXTI0_Callback != NULL) {
        EXTI0_Callback();
    }
}


// ISR for EXTI1
void __vector_2(void) __attribute__((signal));
void __vector_2(void) {
    if (EXTI1_Callback != NULL) {
        EXTI1_Callback();
    }
}
