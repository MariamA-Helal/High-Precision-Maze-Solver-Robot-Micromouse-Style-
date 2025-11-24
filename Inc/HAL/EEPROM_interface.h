/*
 * EEPROM_interface.h
 *
 *  Created on: Oct 25, 2025
 *      Author: uts
 */

#ifndef EEPROM_INTERFACE_H_
#define EEPROM_INTERFACE_H_

void EEPROM_voidWriteData(u8 Copy_u8LocationAddress,u8 Copy_u8Data);
u8 EEPROM_voidReadData(u8 Copy_u8LocationAddress);
#endif /* EEPROM_INTERFACE_H_ */
