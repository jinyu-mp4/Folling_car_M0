#include "pid.h"


#define ABS(x) ((x > 0) ? (x) : (-x))
//限幅函数（保护函数）
void abs_limit(float *a, float ABS_MAX)
{
    if (*a > ABS_MAX)
        *a = ABS_MAX;
    if (*a < -ABS_MAX)
        *a = -ABS_MAX;
}
//给 PID 结构体赋值: 设置 模式（位置式PID / 增量式PID） 最大输出 积分限幅 死区 Kp、Ki、Kd 参数
void PidInit(
    Pid_t *pid,
    uint32_t mode,
    uint32_t maxout,
    uint32_t intergral_limit,
    float deadband,
    float kp,
    float ki,
    float kd)
    
{
    pid->IntegralLimit = intergral_limit;
    pid->MaxOutput = maxout;
    pid->pid_mode = mode;
    pid->deadband = deadband;
    pid->p = kp;
    pid->i = ki;
    pid->d = kd;
}
//计算一次 PID，传入 PID 参数、当前值、目标值，返回 PID 计算后的输出值。
float PidCalc(Pid_t *pid, float get, float set)
{
    pid->get[NOW] = get;
    pid->set[NOW] = set;
    pid->err[NOW] = set - get;
    if (pid->max_err != 0 && ABS(pid->err[NOW]) > pid->max_err)
    {
        return 0;
    }
    if (pid->deadband != 0 && ABS(pid->err[NOW]) < pid->deadband)
    {
        pid->pos_out = 0;
        pid->delta_out = 0;
        return 0;
    }
    if (pid->pid_mode == POSITION_PID)
    {
        pid->pout = pid->p * pid->err[NOW];
        pid->iout += pid->i * pid->err[NOW];
        pid->dout = pid->d * (pid->err[NOW] - pid->err[LAST]);
        abs_limit(&(pid->iout), pid->IntegralLimit);
        pid->pos_out = pid->pout + pid->iout + pid->dout;
        abs_limit(&(pid->pos_out), pid->MaxOutput);
        pid->last_pos_out = pid->pos_out;
    }
    else if (pid->pid_mode == DELTA_PID)
    {
        pid->pout = pid->p * (pid->err[NOW] - pid->err[LAST]);
        pid->iout = pid->i * pid->err[NOW];
        pid->dout = pid->d * (pid->err[NOW] - 2 * pid->err[LAST] + pid->err[LLAST]);

        abs_limit(&(pid->iout), pid->IntegralLimit);
        pid->delta_u = pid->pout + pid->iout + pid->dout;
        pid->delta_out = pid->last_delta_out + pid->delta_u;
        abs_limit(&(pid->delta_out), pid->MaxOutput);
        pid->last_delta_out = pid->delta_out;
    }

    pid->err[LLAST] = pid->err[LAST];
    pid->err[LAST] = pid->err[NOW];
    pid->get[LLAST] = pid->get[LAST];
    pid->get[LAST] = pid->get[NOW];
    pid->set[LLAST] = pid->set[LAST];
    pid->set[LAST] = pid->set[NOW];
    return pid->pid_mode == POSITION_PID ? pid->pos_out : pid->delta_out;
} // 两种不同的模式
