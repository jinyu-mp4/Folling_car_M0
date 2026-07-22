/*
 * Copyright (c) 2023, Texas Instruments Incorporated - http://www.ti.com
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/*
 *  ============ ti_msp_dl_config.h =============
 *  Configured MSPM0 DriverLib module declarations
 *
 *  DO NOT EDIT - This file is generated for the MSPM0G350X
 *  by the SysConfig tool.
 */
#ifndef ti_msp_dl_config_h
#define ti_msp_dl_config_h

#define CONFIG_MSPM0G350X
#define CONFIG_MSPM0G3507

#if defined(__ti_version__) || defined(__TI_COMPILER_VERSION__)
#define SYSCONFIG_WEAK __attribute__((weak))
#elif defined(__IAR_SYSTEMS_ICC__)
#define SYSCONFIG_WEAK __weak
#elif defined(__GNUC__)
#define SYSCONFIG_WEAK __attribute__((weak))
#endif

#include <ti/devices/msp/msp.h>
#include <ti/driverlib/driverlib.h>
#include <ti/driverlib/m0p/dl_core.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 *  ======== SYSCFG_DL_init ========
 *  Perform all required MSP DL initialization
 *
 *  This function should be called once at a point before any use of
 *  MSP DL.
 */


/* clang-format off */

#define POWER_STARTUP_DELAY                                                (16)


#define GPIO_HFXT_PORT                                                     GPIOA
#define GPIO_HFXIN_PIN                                             DL_GPIO_PIN_5
#define GPIO_HFXIN_IOMUX                                         (IOMUX_PINCM10)
#define GPIO_HFXOUT_PIN                                            DL_GPIO_PIN_6
#define GPIO_HFXOUT_IOMUX                                        (IOMUX_PINCM11)
#define CPUCLK_FREQ                                                     80000000
/* Defines for SYSPLL_ERR_01 Workaround */
/* Represent 1.000 as 1000 */
#define FLOAT_TO_INT_SCALE                                               (1000U)
#define FCC_EXPECTED_RATIO                                                  2500
#define FCC_UPPER_BOUND                       (FCC_EXPECTED_RATIO * (1 + 0.003))
#define FCC_LOWER_BOUND                       (FCC_EXPECTED_RATIO * (1 - 0.003))

bool SYSCFG_DL_SYSCTL_SYSPLL_init(void);


/* Defines for PWMAB */
#define PWMAB_INST                                                         TIMG0
#define PWMAB_INST_IRQHandler                                   TIMG0_IRQHandler
#define PWMAB_INST_INT_IRQN                                     (TIMG0_INT_IRQn)
#define PWMAB_INST_CLK_FREQ                                             40000000
/* GPIO defines for channel 0 */
#define GPIO_PWMAB_C0_PORT                                                 GPIOA
#define GPIO_PWMAB_C0_PIN                                         DL_GPIO_PIN_12
#define GPIO_PWMAB_C0_IOMUX                                      (IOMUX_PINCM34)
#define GPIO_PWMAB_C0_IOMUX_FUNC                     IOMUX_PINCM34_PF_TIMG0_CCP0
#define GPIO_PWMAB_C0_IDX                                    DL_TIMER_CC_0_INDEX
/* GPIO defines for channel 1 */
#define GPIO_PWMAB_C1_PORT                                                 GPIOA
#define GPIO_PWMAB_C1_PIN                                         DL_GPIO_PIN_13
#define GPIO_PWMAB_C1_IOMUX                                      (IOMUX_PINCM35)
#define GPIO_PWMAB_C1_IOMUX_FUNC                     IOMUX_PINCM35_PF_TIMG0_CCP1
#define GPIO_PWMAB_C1_IDX                                    DL_TIMER_CC_1_INDEX



/* Defines for MOTOR_PID */
#define MOTOR_PID_INST                                                   (TIMA0)
#define MOTOR_PID_INST_IRQHandler                               TIMA0_IRQHandler
#define MOTOR_PID_INST_INT_IRQN                                 (TIMA0_INT_IRQn)
#define MOTOR_PID_INST_LOAD_VALUE                                        (7999U)




/* Defines for L1: GPIOA.26 with pinCMx 59 on package pin 30 */
#define HUIDU_L1_PORT                                                    (GPIOA)
#define HUIDU_L1_PIN                                            (DL_GPIO_PIN_26)
#define HUIDU_L1_IOMUX                                           (IOMUX_PINCM59)
/* Defines for L2: GPIOA.24 with pinCMx 54 on package pin 25 */
#define HUIDU_L2_PORT                                                    (GPIOA)
#define HUIDU_L2_PIN                                            (DL_GPIO_PIN_24)
#define HUIDU_L2_IOMUX                                           (IOMUX_PINCM54)
/* Defines for L3: GPIOB.24 with pinCMx 52 on package pin 23 */
#define HUIDU_L3_PORT                                                    (GPIOB)
#define HUIDU_L3_PIN                                            (DL_GPIO_PIN_24)
#define HUIDU_L3_IOMUX                                           (IOMUX_PINCM52)
/* Defines for L4: GPIOA.22 with pinCMx 47 on package pin 18 */
#define HUIDU_L4_PORT                                                    (GPIOA)
#define HUIDU_L4_PIN                                            (DL_GPIO_PIN_22)
#define HUIDU_L4_IOMUX                                           (IOMUX_PINCM47)
/* Defines for L5: GPIOB.20 with pinCMx 48 on package pin 19 */
#define HUIDU_L5_PORT                                                    (GPIOB)
#define HUIDU_L5_PIN                                            (DL_GPIO_PIN_20)
#define HUIDU_L5_IOMUX                                           (IOMUX_PINCM48)
/* Defines for L6: GPIOB.25 with pinCMx 56 on package pin 27 */
#define HUIDU_L6_PORT                                                    (GPIOB)
#define HUIDU_L6_PIN                                            (DL_GPIO_PIN_25)
#define HUIDU_L6_IOMUX                                           (IOMUX_PINCM56)
/* Defines for L7: GPIOA.25 with pinCMx 55 on package pin 26 */
#define HUIDU_L7_PORT                                                    (GPIOA)
#define HUIDU_L7_PIN                                            (DL_GPIO_PIN_25)
#define HUIDU_L7_IOMUX                                           (IOMUX_PINCM55)
/* Defines for L8: GPIOA.27 with pinCMx 60 on package pin 31 */
#define HUIDU_L8_PORT                                                    (GPIOA)
#define HUIDU_L8_PIN                                            (DL_GPIO_PIN_27)
#define HUIDU_L8_IOMUX                                           (IOMUX_PINCM60)
/* Defines for BIN1: GPIOA.7 with pinCMx 14 on package pin 49 */
#define DC_MOTOR_BIN1_PORT                                               (GPIOA)
#define DC_MOTOR_BIN1_PIN                                        (DL_GPIO_PIN_7)
#define DC_MOTOR_BIN1_IOMUX                                      (IOMUX_PINCM14)
/* Defines for BIN2: GPIOB.18 with pinCMx 44 on package pin 15 */
#define DC_MOTOR_BIN2_PORT                                               (GPIOB)
#define DC_MOTOR_BIN2_PIN                                       (DL_GPIO_PIN_18)
#define DC_MOTOR_BIN2_IOMUX                                      (IOMUX_PINCM44)
/* Defines for AIN1: GPIOA.9 with pinCMx 20 on package pin 55 */
#define DC_MOTOR_AIN1_PORT                                               (GPIOA)
#define DC_MOTOR_AIN1_PIN                                        (DL_GPIO_PIN_9)
#define DC_MOTOR_AIN1_IOMUX                                      (IOMUX_PINCM20)
/* Defines for AIN2: GPIOA.8 with pinCMx 19 on package pin 54 */
#define DC_MOTOR_AIN2_PORT                                               (GPIOA)
#define DC_MOTOR_AIN2_PIN                                        (DL_GPIO_PIN_8)
#define DC_MOTOR_AIN2_IOMUX                                      (IOMUX_PINCM19)


/* clang-format on */

void SYSCFG_DL_init(void);
void SYSCFG_DL_initPower(void);
void SYSCFG_DL_GPIO_init(void);
void SYSCFG_DL_SYSCTL_init(void);

bool SYSCFG_DL_SYSCTL_SYSPLL_init(void);
void SYSCFG_DL_PWMAB_init(void);
void SYSCFG_DL_MOTOR_PID_init(void);


bool SYSCFG_DL_saveConfiguration(void);
bool SYSCFG_DL_restoreConfiguration(void);

#ifdef __cplusplus
}
#endif

#endif /* ti_msp_dl_config_h */
