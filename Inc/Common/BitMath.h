/*
 * BitMath.h
 *
 *  Created on: Aug 6, 2025
 *      Author: Mariam
 */

#ifndef INC_COMMON_BITMATH_H_
#define INC_COMMON_BITMATH_H_


#define SetBit(Reg,No)    Reg|=(1<<No)  // Reg= Reg|(1<<No)
#define ClearBit(Reg,No)  Reg&=~(1<<No)
#define GetBit(Reg,No)    ((Reg>>No)&1)

#define ToggleBit(REG,NO)     (REG ^= (1 << BIT_NO))

#define NULL    (void *)0
#define NULLChar   '\0'

#endif /* INC_COMMON_BITMATH_H_ */
