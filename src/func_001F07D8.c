#include "common.h"

void func_00275860(void *, float *, float *);
float func_0028B798(float, float);
void func_0028C990(float *);
void func_0028DDA0(float *, float);
void func_00274ED8(int, float *, int);

void func_001F07D8(char *obj, char *arg)
{
    float dir[4];
    float pos[4];
    float mtx[16];
    float angle;
    func_00275860(arg + 4, pos, dir);
    angle = func_0028B798(dir[0], dir[2]);
    func_0028C990(mtx);
    func_0028DDA0(mtx, angle);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    func_00274ED8(*(int *)(obj + 0x2C), mtx, 1);
}
