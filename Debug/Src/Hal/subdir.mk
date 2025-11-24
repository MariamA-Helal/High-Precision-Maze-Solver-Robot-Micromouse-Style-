################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Src/Hal/DC_program.c \
../Src/Hal/EEPROM_program.c \
../Src/Hal/IMU_Program.c \
../Src/Hal/IR_Sensor_Program.c 

OBJS += \
./Src/Hal/DC_program.o \
./Src/Hal/EEPROM_program.o \
./Src/Hal/IMU_Program.o \
./Src/Hal/IR_Sensor_Program.o 

C_DEPS += \
./Src/Hal/DC_program.d \
./Src/Hal/EEPROM_program.d \
./Src/Hal/IMU_Program.d \
./Src/Hal/IR_Sensor_Program.d 


# Each subdirectory must supply rules for building sources it contributes
Src/Hal/%.o: ../Src/Hal/%.c Src/Hal/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: AVR Compiler'
	avr-gcc -Wall -g2 -gstabs -O0 -fpack-struct -fshort-enums -ffunction-sections -fdata-sections -std=gnu99 -funsigned-char -funsigned-bitfields -mmcu=atmega16 -DF_CPU=1000000UL -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


