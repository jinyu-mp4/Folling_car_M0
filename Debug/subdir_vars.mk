################################################################################
# Automatically-generated file. Do not edit!
################################################################################

SHELL = cmd.exe

# Add inputs and outputs from these tool invocations to the build variables 
SYSCFG_SRCS += \
../Folling_car.syscfg 

C_SRCS += \
../Folling_car.c \
./ti_msp_dl_config.c \
C:/TI/mspm0_sdk_2_10_00_04/source/ti/devices/msp/m0p/startup_system_files/ticlang/startup_mspm0g350x_ticlang.c \
../delay.c \
../huidu.c \
../motor.c \
../pid.c 

GEN_CMDS += \
./device_linker.cmd 

GEN_FILES += \
./device_linker.cmd \
./device.opt \
./ti_msp_dl_config.c 

C_DEPS += \
./Folling_car.d \
./ti_msp_dl_config.d \
./startup_mspm0g350x_ticlang.d \
./delay.d \
./huidu.d \
./motor.d \
./pid.d 

GEN_OPTS += \
./device.opt 

OBJS += \
./Folling_car.o \
./ti_msp_dl_config.o \
./startup_mspm0g350x_ticlang.o \
./delay.o \
./huidu.o \
./motor.o \
./pid.o 

GEN_MISC_FILES += \
./device.cmd.genlibs \
./ti_msp_dl_config.h \
./Event.dot 

OBJS__QUOTED += \
"Folling_car.o" \
"ti_msp_dl_config.o" \
"startup_mspm0g350x_ticlang.o" \
"delay.o" \
"huidu.o" \
"motor.o" \
"pid.o" 

GEN_MISC_FILES__QUOTED += \
"device.cmd.genlibs" \
"ti_msp_dl_config.h" \
"Event.dot" 

C_DEPS__QUOTED += \
"Folling_car.d" \
"ti_msp_dl_config.d" \
"startup_mspm0g350x_ticlang.d" \
"delay.d" \
"huidu.d" \
"motor.d" \
"pid.d" 

GEN_FILES__QUOTED += \
"device_linker.cmd" \
"device.opt" \
"ti_msp_dl_config.c" 

C_SRCS__QUOTED += \
"../Folling_car.c" \
"./ti_msp_dl_config.c" \
"C:/TI/mspm0_sdk_2_10_00_04/source/ti/devices/msp/m0p/startup_system_files/ticlang/startup_mspm0g350x_ticlang.c" \
"../delay.c" \
"../huidu.c" \
"../motor.c" \
"../pid.c" 

SYSCFG_SRCS__QUOTED += \
"../Folling_car.syscfg" 


