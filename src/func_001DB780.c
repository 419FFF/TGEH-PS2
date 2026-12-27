#include "common.h"

extern char *D_003274C0[];
extern s32 D_00327A88[];
void func_00275300(s32, f32 **);
f32 func_0028B798(f32, f32);
void func_0028C990(void *);
void func_0028DF00(void *, f32, f32, f32);
void func_0028BB50(void *, void *);
void func_0028D020(void *, void *);
void func_0028BA40(void *, void *);
void func_00274ED8(void *, void *, s32);
typedef struct { f32 m[4][4]; } Mtx_1DB780 __attribute__((aligned(16)));

void func_001DB780(void) {
    Mtx_1DB780 rot;
    Mtx_1DB780 mtx;
    f32 *p;
    f32 angle;

    func_00275300(D_00327A88[0], &p);
    angle = func_0028B798(p[8], p[10]) + 3.1415927f;
    func_0028C990(&rot);
    func_0028DF00(&rot, 0.0f, angle, 0.0f);
    func_0028C990(&mtx);
    func_0028BB50(mtx.m[3], D_003274C0[0]);
    func_0028D020(&mtx, &rot);
    func_0028BA40(mtx.m[3], D_003274C0[0]);
    func_00274ED8(D_003274C0[0], &mtx, 0);
}
