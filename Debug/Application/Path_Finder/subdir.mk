################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Application/Path_Finder/Path_Finder.c 

OBJS += \
./Application/Path_Finder/Path_Finder.o 

C_DEPS += \
./Application/Path_Finder/Path_Finder.d 


# Each subdirectory must supply rules for building sources it contributes
Application/Path_Finder/%.o: ../Application/Path_Finder/%.c Application/Path_Finder/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: AVR Compiler'
	avr-gcc -Wall -g2 -gstabs -O0 -fpack-struct -fshort-enums -ffunction-sections -fdata-sections -std=gnu99 -funsigned-char -funsigned-bitfields -mmcu=atmega16 -DF_CPU=1000000UL -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -c -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


