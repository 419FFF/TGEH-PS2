#include "common.h"

extern float D_002DAB30[];
typedef struct { char pad[0x1F0]; float timer; char pad2[0x200 - 0x1F4]; } S328220;
extern S328220 D_00328220[];
void func_00275860(void *, float *, float *);
float func_0028B798(float, float);
void func_0028C990(float *);
void func_0028DDA0(float *, float);
void func_00274ED8(int, float *, int);
void func_001ECDB0(int);
void func_001ECF80(int);
void func_001ED470(int);
void func_001EDA58(int);

void func_001F07D8(char *obj, char *arg)
{
    float dir[4];
    float pos[4];
    float mtx[16];
    float *m = mtx;
    float angle;
    func_00275860(arg + 4, pos, dir);
    angle = func_0028B798(dir[0], dir[2]);
    func_0028C990(m);
    func_0028DDA0(m, angle);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    func_00274ED8(*(int *)(obj + 0x2C), m, 1);
}

void func_001EE8E8(int i)
{
    S328220 *p = &D_00328220[i];
    p->timer -= D_002DAB30[0];
    if (p->timer < 0.0f) {
        p->timer = 0.0f;
    }
    func_001ECDB0(i);
    func_001ECF80(i);
    func_001ED470(i);
    func_001EDA58(i);
}
