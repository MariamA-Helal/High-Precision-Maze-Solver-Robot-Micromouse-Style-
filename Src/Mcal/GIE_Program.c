/*
 * GIE_Program.c
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */


#include "../../Inc/Common/STD_TYPES.h"
#include "../../Inc/Common/BitMath.h"

#include "../../Inc/MCAL/GIE_Interface.h"
#include "../../Inc/MCAL/NTI_Atmega32Register.h"

/**
 * @brief Enables the Global Interrupt Enable bit in the SREG register.
 */
void mGIE_Enable(void) {
    SetBit(SREG_Reg, GIE_Bit);
}

/**
 * @brief Disables the Global Interrupt Enable bit in the SREG register.
 */
void mGIE_Disable(void) {
    ClearBit(SREG_Reg, GIE_Bit);
}
