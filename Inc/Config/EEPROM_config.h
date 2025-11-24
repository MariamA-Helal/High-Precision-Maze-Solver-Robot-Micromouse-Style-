/*
 * EEPROM_config.c
 *
 *  Created on: Oct 25, 2025
 *      Author: uts
 */

#ifndef EEPROM_CONFIG_C_
#define EEPROM_CONFIG_C_

#define CHIP_ADDRESS 0b01010000
#define FLAG_ADDRESS    0x0000 // Address for the "first run" flag
#define DATA_ADDRESS    0x0001 // Address for the actual data

// Define the flag values
#define NOT_INITIALIZED 0xFF
#define INITIALIZED     0xAA


#endif /* EEPROM_CONFIG_C_ */
