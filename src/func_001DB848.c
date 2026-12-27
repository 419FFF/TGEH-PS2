#include "common.h"

void func_00274ED8(void *, void *, s32);
void func_00275300(s32, void **);
f32 func_0028B798(f32, f32);
void func_0028BA40(void *, void *);
void func_0028BB50(void *, void *);
void func_0028C990(void *);
void func_0028D020(void *, void *);
void func_0028DF00(void *, f32, f32, f32);
extern void *D_00327700[];
extern s32 D_00327A88[];

void func_001DB848(void) {
    f32 rot[16] __attribute__((aligned(16)));
    f32 mtx[16] __attribute__((aligned(16)));
    f32 *pos;
    f32 angle;
    u32 i;

    func_00275300(D_00327A88[0], (void **)&pos);
    angle = func_0028B798(pos[8], pos[10]) + 3.1415927f;
    func_0028C990(rot);
    func_0028DF00(rot, 0.0f, angle, 0.0f);
    for (i = 0; i < 14; i++) {
        func_0028C990(mtx);
        func_0028BB50(&mtx[12], D_00327700[i]);
        func_0028D020(mtx, rot);
        func_0028BA40(&mtx[12], D_00327700[i]);
        func_00274ED8(D_00327700[i], mtx, 0);
    }
}
