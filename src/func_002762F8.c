#include "common.h"

typedef struct { f32 v[4]; } V4_2762;
extern V4_2762 D_00342230[];
extern f32 D_00342A30[];
extern u32 D_00342B30;
extern f32 func_002BD000(f32);

void func_002762F8(u32 index) {
    u32 i;

    for (i = D_00342B30; i > index; i--) {
        D_00342230[i].v[0] = D_00342230[i - 1].v[0];
        D_00342230[i].v[1] = D_00342230[i - 1].v[1];
        D_00342230[i].v[2] = D_00342230[i - 1].v[2];
        D_00342230[i].v[3] = D_00342230[i - 1].v[3];
        D_00342A30[i] = D_00342A30[i - 1];
    }
    D_00342B30++;
}

void func_0028DBC0(f32 *p, f32 a, f32 b, f32 c, f32 d) {
    f32 t = c - d;

    p[15] = 1.0f;
    p[13] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 0.0f;
    p[4] = 0.0f;
    p[6] = 0.0f;
    p[7] = 0.0f;
    p[8] = 0.0f;
    p[9] = 0.0f;
    p[11] = 0.0f;
    p[12] = 0.0f;
    p[5] = 2.0f / (a / b);
    p[14] = c / t;
    p[0] = 2.0f / a;
    p[10] = 1.0f / t;
}

void func_0028DC38(f32 *p, f32 fov, f32 aspect, f32 c, f32 d) {
    f32 h = 1.0f / func_002BD000(fov * 0.5f);
    f32 t = c - d;

    p[11] = 1.0f;
    p[15] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    p[3] = 0.0f;
    p[4] = 0.0f;
    p[6] = 0.0f;
    p[7] = 0.0f;
    p[8] = 0.0f;
    p[9] = 0.0f;
    p[12] = 0.0f;
    p[13] = 0.0f;
    p[14] = (c * d) / t;
    p[5] = h;
    p[0] = h / aspect;
    p[10] = d / t;
}
