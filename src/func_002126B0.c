#include "common.h"

typedef struct { f32 m[4][4]; } Mtx2126;
typedef struct { char pad0[0x2C]; s32 obj; } Sub2126;
typedef struct { char pad0[0x10]; s32 obj; char pad14[0xB34]; Sub2126 *sub; char padB4C[0x44]; f32 vx, vy, vz; } Glob2126;
extern Glob2126 D_0032EC70;
void func_00275280(s32, Mtx2126 *);
void func_00274ED8(s32, Mtx2126 *, s32);

s32 func_002126B0(void) {
    Mtx2126 a;
    Mtx2126 b;

    func_00275280(D_0032EC70.obj, &a);
    a.m[3][1] -= 500.0f;
    D_0032EC70.vx *= 0.85f;
    D_0032EC70.vy += -3.0f;
    D_0032EC70.vz *= 0.85f;
    func_00275280(D_0032EC70.sub->obj, &b);
    b.m[3][0] += D_0032EC70.vx;
    b.m[3][1] += D_0032EC70.vy;
    b.m[3][2] += D_0032EC70.vz;
    func_00274ED8(D_0032EC70.sub->obj, &b, 0);
    return b.m[3][1] < a.m[3][1];
}
