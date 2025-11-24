/*
 * EXTI_Interface.h
 *
 *  Created on: Aug 6, 2025
 *      Author: Mariam
 */
/*
 * EXTI_Interface.h
 *
 * Created on: Aug 6, 2025
 * Author: Mariam
 */

#ifndef INC_MCAL_EXTI_EXTI_INTERFACE_H_
#define INC_MCAL_EXTI_EXTI_INTERFACE_H_

// This include is necessary for the uint8_t type
#include "../Common/STD_TYPES.h"

/*EXTI_Private.h*/
#define EXTI_LowLevel    0
#define EXTI_AnyChange   1
#define EXTI_Falling     2
#define EXTI_Rising      3
/*EXTI_Private.h -> Name OF SIE For Specific EXTI */
#define EXTI_ISC00       0
#define EXTI_ISC01       1
#define EXTI_ISC10       2
#define EXTI_ISC11       3

#define EXTI_ISC2         6

#define EXTI_INT1        7
#define EXTI_INT0        6
#define EXTI_INT2        5

void mEXTI0_Enable(uint8_t SensControl);

void mEXTI1_Enable(uint8_t SensControl);

void mEXTI2_Enable(uint8_t SensControl);
//ISR
void __vector_1(void) __attribute__((signal)); // ISR For EXTI0 ;
void __vector_2(void) __attribute__((signal)); // ISR For EXTI1 ;



void mEXTI0_SetCallback(void (*Copy_pFun)(void));

void mEXTI1_SetCallback(void (*Copy_pFun)(void));



#endif /* INC_MCAL_EXTI_EXTI_INTERFACE_H_ */
