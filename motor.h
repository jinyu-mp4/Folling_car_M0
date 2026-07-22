#ifndef MOTOR_H
#define MOTOR_H

#include "ti_msp_dl_config.h"
#include "pid.h"
// #include "huidu.h"

void motor_set_duty(uint8_t motor_id, uint32_t duty);
void motor_set_direction(uint8_t motor_id, uint8_t direction);

typedef struct
{
    double vel;
    int dir;
    Pid_t pid_vel;
    int target_vel;
} MOTOR;

// extern int cnt;
extern MOTOR motor[2];

#endif // MOTOR_H
