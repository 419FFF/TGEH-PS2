#include "common.h"

extern s32 D_00328AC0[];
extern s32 D_00342E10[];
extern s32 D_00328A88[];
extern s32 D_00320058[];
extern s32 D_00328B94[];
extern char D_002F1A30[];
extern float D_002DAB30[];
typedef struct { char pad[0x1F0]; float timer; char pad2[0x200 - 0x1F4]; } S328220;
extern S328220 D_00328220[];
void func_0027A8D0(void);
void func_00274058(s32);
void func_001B07B0(s32);
void func_001B0A10(s32);
void func_00275860(void *, float *, float *);
float func_0028B798(float, float);
void func_0028C990(float *);
void func_0028DDA0(float *, float);
void func_00274ED8(s32, float *, s32);
void func_001ECDB0(s32);
void func_001ECF80(s32);
void func_001ED470(s32);
void func_001EDA58(s32);
float *func_001C8248(s32, char *, s32);
void func_001619A8(s32);
void func_0015EC50(s32);
void func_001E7F90(s32);
void func_001E7FB0(s32);

void func_001EFC98(void)
{
    D_00342E10[0] = D_00328AC0[0];
    func_0027A8D0();
    func_00274058(D_00328A88[0]);
    func_001B07B0(1);
    func_001B0A10(1);
}

void func_001F07D8(char *obj, char *arg)
{
    float pos[4];
    float dir[4];
    float mtx[16];
    float angle;
    func_00275860(arg + 4, pos, dir);
    angle = func_0028B798(dir[0], dir[2]);
    func_0028C990(mtx);
    func_0028DDA0(mtx, angle);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    func_00274ED8(*(s32 *)(obj + 0x2C), mtx, 1);
}

void func_001EE8E8(s32 i)
{
    D_00328220[i].timer -= D_002DAB30[0];
    if (D_00328220[i].timer < 0.0f) {
        D_00328220[i].timer = 0.0f;
    }
    func_001ECDB0(i);
    func_001ECF80(i);
    func_001ED470(i);
    func_001EDA58(i);
}

void func_001F12B8(void)
{
    *func_001C8248(D_00320058[0], D_002F1A30, 0) = D_00328B94[0];
    func_001619A8(0);
    func_0015EC50(1);
    func_001E7F90(0);
    func_001E7FB0(0);
}
