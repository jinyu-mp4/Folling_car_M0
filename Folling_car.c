/*
 * Copyright (c) 2021, Texas Instruments Incorporated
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

#include "ti_msp_dl_config.h"
#include "delay.h"
#include "motor.h"
#include "huidu.h"


int turn_flag = 0;       // 转弯标志
int turn_count = 0;      // 转弯计时

int main(void)
{
    SYSCFG_DL_init();
    DL_Timer_enableInterrupt(MOTOR_PID_INST, DL_TIMER_INTERRUPT_LOAD_EVENT);
    DL_TimerA_startCounter(MOTOR_PID_INST);
    NVIC_EnableIRQ(MOTOR_PID_INST_INT_IRQN);
    PidInit(&motor[0].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
    PidInit(&motor[1].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
    motor_set_direction(1, 1);//正转
    motor_set_direction(2, 1);//正转
    motor_set_duty(1, 800);
    motor_set_duty(2, 800);
 
   
    
    while (1) {

    }
}

void MOTOR_PID_INST_IRQHandler(void)
{
    uint32_t int_flag = DL_Timer_getPendingInterrupt(MOTOR_PID_INST);
    if (!(int_flag & DL_TIMER_IIDX_LOAD)) {
        DL_Timer_clearInterruptStatus(MOTOR_PID_INST, int_flag);
        return;
    }
    DL_Timer_clearInterruptStatus(MOTOR_PID_INST, DL_TIMER_INTERRUPT_LOAD_EVENT);

    /* 永远读取传感器 */
    huidu_get_value();

    if (turn_flag == 0) {
        /* ---------- 正常巡线 ---------- */
        PidCalc(&motor[0].pid_vel, temp, 0);
        PidCalc(&motor[1].pid_vel, temp, 0);
        motor_set_duty(1, 800 + motor[0].pid_vel.pos_out);
        motor_set_duty(2, 800 - motor[1].pid_vel.pos_out);

        if (temp >= 9)      turn_flag = 1;   // 左急弯
        else if (temp <= -9) turn_flag = 2;   // 右急弯
    }
    else {
        /* ---------- 转弯中 ---------- */
        // 固定差速旋转（注意不要用极端值）
        if (turn_flag == 1) {
            motor_set_duty(2, 800);  // 左轮加�?
            motor_set_duty(1, 0);   // 右轮减速
            turn_count++;
            if(turn_count>75){
                turn_count = 0;
                turn_flag = 0;
                PidInit(&motor[0].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
                PidInit(&motor[1].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
            }
        } else { // turn_flag == 2
            motor_set_duty(2, 0);
            motor_set_duty(1, 800);
            turn_count++;
            if(turn_count>75){
                turn_count = 0;
                turn_flag = 0;
                PidInit(&motor[0].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
                PidInit(&motor[1].pid_vel, POSITION_PID, 1000, 100, 0, 150, 0, 20);
            }
        }
    }
}