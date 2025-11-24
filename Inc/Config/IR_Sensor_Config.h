/*
 * IR_Sensor_Config.h
 *
 *  Created on: Aug 7, 2025
 *      Author: Mariam
 */

#ifndef INC_CONFIG_IR_SENSOR_IR_SENSOR_CONFIG_H_
#define INC_CONFIG_IR_SENSOR_IR_SENSOR_CONFIG_H_

#include "../Common/STD_TYPES.h"
#include "../MCAL/DIO_Interface.h"

// Configurations

#define IR_u8SENSOR_PORT    DIO_u8PORTD
#define IR_u8SENSOR_PIN     DIO_u8PIN3


#define IR_u8OBJECT_DETECTED    DIO_u8LOW
#define IR_u8NO_OBJECT          DIO_u8HIGH



#endif /* INC_CONFIG_IR_SENSOR_IR_SENSOR_CONFIG_H_ */
