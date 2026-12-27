#include "common.h"

void *func_002C5700(void *, s32, s32);
typedef struct { char pad[0xC]; f32 f0C; f32 f10; char p2[0xC]; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; char p3[4]; s8 f38; } S1D8;
void func_0018F1D8(S1D8 *o, f32 *a, f32 *b, f32 x) {
    func_002C5700(o, 0, 0x3C);
    o->f28 = b[0];
    o->f2C = b[1];
    o->f20 = a[0];
    o->f24 = a[1];
    o->f10 = o->f0C = 1000000.0f;
    o->f30 = x;
    o->f38 = 0;
}

typedef struct { s32 pad[5]; s32 handles[10]; s32 states[2]; s32 ids[2]; } Obj16D;
extern s32 D_002D9FC8;
extern s32 D_002DC7B4;
void func_002A8C28(s32);
void func_0016CEC8(s32);
void func_0016D018(Obj16D *obj, s32 i) {
    if (D_002DC7B4 != 0 && obj != 0 && obj->handles[i] != 0) {
        func_002A8C28(obj->handles[i]);
        obj->handles[i] = 0;
        func_0016CEC8(obj->ids[i]);
        obj->ids[i] = -1;
        D_002D9FC8--;
    }
}

extern char D_002E9E40[];
extern s32 D_00302050;
extern s32 D_00302054;
extern f32 D_003020A0[];
extern s32 D_003413F8;
s32 func_00273E00(char *, s32, s32);
void func_00163720(void) {
    D_00302050 = 0;
    D_00302054 = func_00273E00(D_002E9E40, D_003413F8, 0xE0);
    D_003020A0[0] = 0.0f;
    D_003020A0[1] = 0.0f;
    D_003020A0[2] = 0.0f;
    D_003020A0[3] = 1.0f;
}

typedef struct { float x, y, z, w; } Vec4_15F __attribute__((aligned(16)));
extern Vec4_15F D_00301B30;
extern Vec4_15F D_00301BB0;
extern float D_00301B40[];
extern float D_00301BCC;
void func_0028BBF8(Vec4_15F *, float *, Vec4_15F *);
float func_0028BF30(Vec4_15F *);
float func_0028C0A0(Vec4_15F *);
void func_0028C328(Vec4_15F *, float);
void func_0028BA40(Vec4_15F *, Vec4_15F *);
void func_0015FEE8(void) {
    Vec4_15F d;
    float v;
    func_0028BBF8(&d, D_00301B40, &D_00301B30);
    v = func_0028BF30(&d) - D_00301BCC;
    func_0028C0A0(&d);
    if (v < 0.0f) {
        func_0028C328(&d, v * 0.32f);
    } else {
        func_0028C328(&d, v * 0.08f);
    }
    func_0028BA40(&D_00301BB0, &d);
}
