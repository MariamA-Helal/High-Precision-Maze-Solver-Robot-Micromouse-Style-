/*
 * I2C_interface.h
 *
 *  Created on: Oct 18, 2025
 *      Author: uts
 */


#ifndef I2C_INTERFACE_H_
#define I2C_INTERFACE_H_

void I2C_voidMasterInit(u8 Copy_u8Address);
void I2C_voidSlaveInit(u8 Copy_u8SlaveAddress);

void I2C_voidSendStartCond(void);
void I2C_voidSendRepeatedStartCond(void);

void I2C_voidSendSlaveAddressWithWrite(u8 Copy_u8Adress);
void I2C_voidSendSlaveAddressWithRead(u8 Copy_u8Adress);

void I2C_voidMasterWriteDataWithACK(u8 Copy_u8Data);
void I2C_voidMasterWriteDataWithNACK(u8 Copy_u8Data);

u8 I2C_voidMasterReadDataWithACK(void);
u8 I2C_voidMasterReadDataWithNACK(void);
void I2C_voidSendStopCondition(void);

#define  NO_ADDRESS 0

#endif /* I2C_INTERFACE_H_ */
