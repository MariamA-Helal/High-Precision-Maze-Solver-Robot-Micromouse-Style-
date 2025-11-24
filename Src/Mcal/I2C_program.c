/*
 * I2C_program.c
 *
 *  Created on: Oct 18, 2025
 *      Author: uts
 */
#include"../../Inc/Common/STD_TYPES.h"
#include"../../Inc/Common/BitMath.h"

#include"../../Inc/MCAL/I2C_private.h"
#include"../../Inc/MCAL/I2C_interface.h"

void I2C_voidMasterInit(u8 Copy_u8SlaveAddress)
{
	/*Add. to master*/
	if(Copy_u8SlaveAddress==NO_ADDRESS)
	{
		TWAR=NO_ADDRESS<<1;

	}
	else
	{
		TWAR=Copy_u8SlaveAddress<<1;
	}

	ClearBit(TWSR,1);
	ClearBit(TWSR,0);
	TWBR=2;

    }
void I2C_voidSlaveInit(u8 Copy_u8Address)
{
	/*Add. to master as slave*/
	TWAR=Copy_u8Address<<1;

}

void I2C_voidSendStartCond(void)
{
	 TWCR = (1<<TWINT)|(1<<TWSTA)|(1<<TWEN);
	 while (!(TWCR & (1<<TWINT)));


}
void I2C_voidSendRepeatedStartCond(void)
{
	TWCR = (1<<TWINT)|(1<<TWSTA)|(1<<TWEN);
    while (!(TWCR & (1<<TWINT)));


}

void I2C_voidSendSlaveAddressWithWrite(u8 Copy_u8Adress)
{
	u8 Local_u8SLA_W=(Copy_u8Adress<<1);
	ClearBit(Local_u8SLA_W,0);
	TWDR=Local_u8SLA_W;
	TWCR = (1<<TWINT)|(1<<TWEN);
	while (!(TWCR & (1<<TWINT)));

}
void I2C_voidSendSlaveAddressWithRead(u8 Copy_u8Adress)
{
	u8 Local_u8SLA_R=(Copy_u8Adress<<1);
	SetBit(Local_u8SLA_R,0);
	TWDR=Local_u8SLA_R;
	TWCR = (1<<TWINT)|(1<<TWEN);
	while (!(TWCR & (1<<TWINT)));

}

void I2C_voidMasterWriteDataWithACK(u8 Copy_u8Data)
{
	 TWDR = Copy_u8Data;
	 /*ENABLE,CLEAR THE FLAG*/
	 TWCR = (1<<TWINT) | (1<<TWEN)| (1<<TWEA);
	 while (!(TWCR & (1<<TWINT)));

}
void I2C_voidMasterWriteDataWithNACK(u8 Copy_u8Data)
{
	TWDR = Copy_u8Data;
	TWCR = (1<<TWINT) | (1<<TWEN);
	while (!(TWCR & (1<<TWINT)));


}

u8 I2C_voidMasterReadDataWithACK(void)
{
	TWCR = (1<<TWINT) | (1<<TWEN)| (1<<TWEA);
	while (!(TWCR & (1<<TWINT)));
	return TWDR;

}
u8 I2C_voidMasterReadDataWithNACK(void)
{
	   TWCR = (1<<TWINT) | (1<<TWEN);
		while (!(TWCR & (1<<TWINT)));
		return TWDR;

}
void I2C_voidSTOPCond(void){
	TWCR = (1<<TWINT) | (1<<TWEN)| (1<<TWSTO);

}
