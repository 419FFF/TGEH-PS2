#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_1D6D80;
typedef struct { char pad[0x20]; f32 unk20; f32 unk24; f32 unk28; } Obj_1D6D80;
extern s32 D_00327A88[];
extern s32 D_00326DF0[];
void func_00275300(s32, Obj_1D6D80 **);
f32 func_0028B798(f32, f32);
void func_0028C990(Mtx_1D6D80 *);
void func_0028DF00(Mtx_1D6D80 *, f32, f32, f32);
void func_0028BB50(f32 *, s32);
void func_0028D020(Mtx_1D6D80 *, Mtx_1D6D80 *);
void func_0028BA40(f32 *, s32);
void func_00274ED8(s32, Mtx_1D6D80 *, s32);

void func_001D6D80(void) {
    Mtx_1D6D80 base;
    Obj_1D6D80 *p;
    f32 ang;
    u32 i;

    func_00275300(D_00327A88[0], &p);
    ang = func_0028B798(p->unk20, p->unk28) + 3.1415927f;
    func_0028C990(&base);
    func_0028DF00(&base, 0.0f, ang, 0.0f);
    for (i = 0; i < 6; i++) {
        if (D_00326DF0[i] != 0) {
            Mtx_1D6D80 m;
            func_0028C990(&m);
            func_0028BB50(m.m[3], D_00326DF0[i]);
            func_0028D020(&m, &base);
            func_0028BA40(m.m[3], D_00326DF0[i]);
            func_00274ED8(D_00326DF0[i], &m, 0);
        }
    }
}
