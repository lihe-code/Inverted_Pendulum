//
// Created by FilmFanatical on 25-8-4.
//

#ifndef PID_H
#define PID_H

typedef struct {
    float Target;
    float Actual;
    float Out;

    float Kp;
    float Ki;
    float Kd;

    float Error0;
    float Error1;
    float ErrorInt;

    float OutMax;
    float OutMin;
} PID_t;

void PID_Update(PID_t* pid);
void PID_Update_Opt(PID_t* pid);
#endif //PID_H
