/*
 * Ultra_Sensor_interface.h
 *
 *  Created on: Jan 26, 2026
 *      Author: uts
 */

#ifndef ULTRA_SENSOR_INTERFACE_H_
#define ULTRA_SENSOR_INTERFACE_H_

void Ultrasonic_voidInit(void);

void Ultrasonic_u16TrigAll(void);
u16 Ultrasonic_u16ReadEchoFront(void);

u16 Ultrasonic_u16ReadEchoLeft(void);

u16 Ultrasonic_u16ReadEchoRight(void);


#endif /* ULTRA_SENSOR_INTERFACE_H_ */
