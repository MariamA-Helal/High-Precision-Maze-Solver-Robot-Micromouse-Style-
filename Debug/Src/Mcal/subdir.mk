################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Src/Mcal/ADC_program.c \
../Src/Mcal/DIO_program.c \
../Src/Mcal/EXTI_Program.c \
../Src/Mcal/GIE_Program.c \
../Src/Mcal/I2C_program.c \
../Src/Mcal/Timer0_Program.c 

OBJS += \
./Src/Mcal/ADC_program.o \
./Src/Mcal/DIO_program.o \
./Src/Mcal/EXTI_Program.o \
./Src/Mcal/GIE_Program.o \
./Src/Mcal/I2C_program.o \
./Src/Mcal/Timer0_Program.o 

C_DEPS += \
./Src/Mcal/ADC_program.d \
./Src/Mcal/DIO_program.d \
./Src/Mcal/EXTI_Program.d \
./Src/Mcal/GIE_Program.d \
./Src/Mcal/I2C_program.d \
./Src/Mcal/Timer0_Program.d 


# Each subdirectory must supply rules for building sources it contributes
Src/Mcal/%.o: ../Src/Mcal/%.c Src/Mcal/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: AVR Compiler'
	avr-gcc -Wall -g2 -gstabs -O0 -fpack-struct -fshort-enums -ffunction-sections -fdata-sections -std=gnu99 -funsigned-char -funsigned-bitfields -mmcu=atmega16 -DF_CPU=1000000UL -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


