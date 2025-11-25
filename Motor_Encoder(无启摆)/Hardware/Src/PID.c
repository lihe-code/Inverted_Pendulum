//
// Created by FilmFanatical on 25-8-4.
//
#include "PID.h"
#include "math.h"

void PID_Update(PID_t* pid) {
    pid->Error1=pid->Error0;
    pid->Error0=pid->Target-pid->Actual;

    if (pid->Ki != 0) {
        pid->ErrorInt += pid->Error0;
    } else {
        pid->ErrorInt = 0;
    }

    pid->Out = pid->Kp * pid->Error0 + pid->Kd * (pid->Error0 - pid->Error1) + pid->Ki * pid->ErrorInt;

    if (pid->Out > pid->OutMax) { pid->Out = pid->OutMax; }
    if (pid->Out < pid->OutMin) { pid->Out = pid->OutMin; }
}

void PID_Update_Opt(PID_t* pid) {
    pid->Error1 = pid->Error0;
    pid->Error0 = pid->Target - pid->Actual;

    if (pid->Ki != 0) {
        pid->ErrorInt += pid->Error0;
    } else {
        pid->ErrorInt = 0;
    }

    pid->Out = pid->Kp * pid->Error0 + pid->Kd * (pid->Error0 - pid->Error1) + pid->Ki * pid->ErrorInt;

    if (fabs(pid->Error0)<=10) {
        pid->Out=0;
    }
    else {
        if (pid->Out > 0) {
            pid->Out += 7;
        } else if (pid->Out < 0) {
            pid->Out -= 7;
        }

        if (pid->Out > pid->OutMax) { pid->Out = pid->OutMax; }
        if (pid->Out < pid->OutMin) { pid->Out = pid->OutMin; }
    }

}