################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/Src/Analog_IO.c \
../Core/Src/Controller2Data.c \
../Core/Src/DEFINE.c \
../Core/Src/DS1307.c \
../Core/Src/Digital_Input.c \
../Core/Src/Digital_output.c \
../Core/Src/EEPROM_DATA.c \
../Core/Src/FIRE_PANEL.c \
../Core/Src/HMI.c \
../Core/Src/HMI_COPY.c \
../Core/Src/MAIN_PROJECT.c \
../Core/Src/ModBusMaster.c \
../Core/Src/ModBusSlave.c \
../Core/Src/Motor_Control.c \
../Core/Src/RTC.c \
../Core/Src/function.c \
../Core/Src/main.c \
../Core/Src/stm32f4xx_hal_msp.c \
../Core/Src/stm32f4xx_it.c \
../Core/Src/syscalls.c \
../Core/Src/sysmem.c \
../Core/Src/system_stm32f4xx.c \
../Core/Src/variable.c 

OBJS += \
./Core/Src/Analog_IO.o \
./Core/Src/Controller2Data.o \
./Core/Src/DEFINE.o \
./Core/Src/DS1307.o \
./Core/Src/Digital_Input.o \
./Core/Src/Digital_output.o \
./Core/Src/EEPROM_DATA.o \
./Core/Src/FIRE_PANEL.o \
./Core/Src/HMI.o \
./Core/Src/HMI_COPY.o \
./Core/Src/MAIN_PROJECT.o \
./Core/Src/ModBusMaster.o \
./Core/Src/ModBusSlave.o \
./Core/Src/Motor_Control.o \
./Core/Src/RTC.o \
./Core/Src/function.o \
./Core/Src/main.o \
./Core/Src/stm32f4xx_hal_msp.o \
./Core/Src/stm32f4xx_it.o \
./Core/Src/syscalls.o \
./Core/Src/sysmem.o \
./Core/Src/system_stm32f4xx.o \
./Core/Src/variable.o 

C_DEPS += \
./Core/Src/Analog_IO.d \
./Core/Src/Controller2Data.d \
./Core/Src/DEFINE.d \
./Core/Src/DS1307.d \
./Core/Src/Digital_Input.d \
./Core/Src/Digital_output.d \
./Core/Src/EEPROM_DATA.d \
./Core/Src/FIRE_PANEL.d \
./Core/Src/HMI.d \
./Core/Src/HMI_COPY.d \
./Core/Src/MAIN_PROJECT.d \
./Core/Src/ModBusMaster.d \
./Core/Src/ModBusSlave.d \
./Core/Src/Motor_Control.d \
./Core/Src/RTC.d \
./Core/Src/function.d \
./Core/Src/main.d \
./Core/Src/stm32f4xx_hal_msp.d \
./Core/Src/stm32f4xx_it.d \
./Core/Src/syscalls.d \
./Core/Src/sysmem.d \
./Core/Src/system_stm32f4xx.d \
./Core/Src/variable.d 


# Each subdirectory must supply rules for building sources it contributes
Core/Src/%.o Core/Src/%.su Core/Src/%.cyclo: ../Core/Src/%.c Core/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F407xx -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I"D:/PRODUCT/OneDrive/DIFENDER/shubham code/DEFENDER_MASTER_BMS/Core/labbms" -I"C:/Users/D D/Desktop/Shubham/CODE/Sunny sir code handover/DEFENDER_MASTER_BMS_VC_LAB_UPG/DEFENDER_MASTER_BMS/Core/labbms" -I"C:/Users/D D/Desktop/Shubham/CODE/Sunny sir code handover/DEFENDER_MASTER_BMS_VC_LAB_UPG/DEFENDER_MASTER_BMS/Core/Inc" -I"C:/Users/D D/Desktop/Shubham/CODE/DEFENDER/STP_DEFENDER/STP_DEFENDER/Core/labbms" -I"C:/Users/D D/Desktop/Shubham/CODE/DEFENDER/STP_DEFENDER/STP_DEFENDER/Core/Inc" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-Src

clean-Core-2f-Src:
	-$(RM) ./Core/Src/Analog_IO.cyclo ./Core/Src/Analog_IO.d ./Core/Src/Analog_IO.o ./Core/Src/Analog_IO.su ./Core/Src/Controller2Data.cyclo ./Core/Src/Controller2Data.d ./Core/Src/Controller2Data.o ./Core/Src/Controller2Data.su ./Core/Src/DEFINE.cyclo ./Core/Src/DEFINE.d ./Core/Src/DEFINE.o ./Core/Src/DEFINE.su ./Core/Src/DS1307.cyclo ./Core/Src/DS1307.d ./Core/Src/DS1307.o ./Core/Src/DS1307.su ./Core/Src/Digital_Input.cyclo ./Core/Src/Digital_Input.d ./Core/Src/Digital_Input.o ./Core/Src/Digital_Input.su ./Core/Src/Digital_output.cyclo ./Core/Src/Digital_output.d ./Core/Src/Digital_output.o ./Core/Src/Digital_output.su ./Core/Src/EEPROM_DATA.cyclo ./Core/Src/EEPROM_DATA.d ./Core/Src/EEPROM_DATA.o ./Core/Src/EEPROM_DATA.su ./Core/Src/FIRE_PANEL.cyclo ./Core/Src/FIRE_PANEL.d ./Core/Src/FIRE_PANEL.o ./Core/Src/FIRE_PANEL.su ./Core/Src/HMI.cyclo ./Core/Src/HMI.d ./Core/Src/HMI.o ./Core/Src/HMI.su ./Core/Src/HMI_COPY.cyclo ./Core/Src/HMI_COPY.d ./Core/Src/HMI_COPY.o ./Core/Src/HMI_COPY.su ./Core/Src/MAIN_PROJECT.cyclo ./Core/Src/MAIN_PROJECT.d ./Core/Src/MAIN_PROJECT.o ./Core/Src/MAIN_PROJECT.su ./Core/Src/ModBusMaster.cyclo ./Core/Src/ModBusMaster.d ./Core/Src/ModBusMaster.o ./Core/Src/ModBusMaster.su ./Core/Src/ModBusSlave.cyclo ./Core/Src/ModBusSlave.d ./Core/Src/ModBusSlave.o ./Core/Src/ModBusSlave.su ./Core/Src/Motor_Control.cyclo ./Core/Src/Motor_Control.d ./Core/Src/Motor_Control.o ./Core/Src/Motor_Control.su ./Core/Src/RTC.cyclo ./Core/Src/RTC.d ./Core/Src/RTC.o ./Core/Src/RTC.su ./Core/Src/function.cyclo ./Core/Src/function.d ./Core/Src/function.o ./Core/Src/function.su ./Core/Src/main.cyclo ./Core/Src/main.d ./Core/Src/main.o ./Core/Src/main.su ./Core/Src/stm32f4xx_hal_msp.cyclo ./Core/Src/stm32f4xx_hal_msp.d ./Core/Src/stm32f4xx_hal_msp.o ./Core/Src/stm32f4xx_hal_msp.su ./Core/Src/stm32f4xx_it.cyclo ./Core/Src/stm32f4xx_it.d ./Core/Src/stm32f4xx_it.o ./Core/Src/stm32f4xx_it.su ./Core/Src/syscalls.cyclo ./Core/Src/syscalls.d ./Core/Src/syscalls.o ./Core/Src/syscalls.su ./Core/Src/sysmem.cyclo ./Core/Src/sysmem.d ./Core/Src/sysmem.o ./Core/Src/sysmem.su ./Core/Src/system_stm32f4xx.cyclo ./Core/Src/system_stm32f4xx.d ./Core/Src/system_stm32f4xx.o ./Core/Src/system_stm32f4xx.su ./Core/Src/variable.cyclo ./Core/Src/variable.d ./Core/Src/variable.o ./Core/Src/variable.su

.PHONY: clean-Core-2f-Src

