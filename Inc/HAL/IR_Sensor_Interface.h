/*
 * IRSensor_Interface.h
 *
 *  Created on: Aug 6, 2025
 *      Author: Mariam
 */

#ifndef INC_HAL_IR_SENSOR_IR_SENSOR_INTERFACE_H_
#define INC_HAL_IR_SENSOR_IR_SENSOR_INTERFACE_H_


#include "../Common/STD_TYPES.h"
#include "../MCAL/DIO_Interface.h"
#include "../Config/IR_Sensor_Config.h"


void hIR_Init(void);

uint8_t hIR_ReadState(void);


#endif /* INC_HAL_IR_SENSOR_IR_SENSOR_INTERFACE_H_ */
