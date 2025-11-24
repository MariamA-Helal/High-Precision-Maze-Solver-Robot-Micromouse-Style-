/*
 * EEPROM_program.c
 *
 *  Created on: Oct 25, 2025
 *      Author: uts
 */
#include"../../Inc/Common/STD_TYPES.h"
#include"../../Inc/Common/BitMath.h"
#include"util/delay.h"

#include "../../Inc/MCAL/I2C_interface.h"

#include "../../Inc/HAL/EEPROM_interface.h"
#include"../../Inc/HAL/EEPROM_private.h"
#include"../../Inc/Config/EEPROM_config.h"




void EEPROM_voidWriteData(u8 Copy_u8LocationAddress,u8 Copy_u8Data)
{
	I2C_voidSendStartCond();
	I2C_voidSendSlaveAddressWithWrite(CHIP_ADDRESS);
	I2C_voidMasterWriteDataWithACK(Copy_u8LocationAddress);
	I2C_voidMasterWriteDataWithACK(Copy_u8Data);
	I2C_voidSTOPCond();
	_delay_ms(10);


}
u8 EEPROM_voidReadData(u8 Copy_u8LocationAddress){
	u8 Local;
	I2C_voidSendStartCond();
	I2C_voidSendSlaveAddressWithWrite(CHIP_ADDRESS);
	I2C_voidMasterWriteDataWithACK(Copy_u8LocationAddress);
	I2C_voidSendRepeatedStartCond();
	I2C_voidSendSlaveAddressWithRead(CHIP_ADDRESS);
	Local=I2C_voidMasterReadDataWithNACK();
	I2C_voidSTOPCond();
	return Local;

}
