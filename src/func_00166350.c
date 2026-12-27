#include "common.h"

extern s32 D_003018D0;
extern s32 D_003020D4;
extern s32 D_003020DC;
extern f32 D_003020E0[2];
extern s32 D_003020EC;
extern s32 D_003020F4;
extern s32 D_00302184;
extern s32 D_0031BF20;
void func_00277010(s32, f32 (*)[4]);
void func_002AAA48(s32 *);
void func_0028AE48(void);
void func_0027BC00(f32 *, f32 *, s32, f32, f32, f32, f32, f32);
static inline void set2(f32 *v, f32 x, f32 y) {
    v[0] = x;
    v[1] = y;
}

void func_00166350(void) {
    f32 m[4][4];
    f32 uv0[4];
    f32 uv1[4];
    f32 pos[4];
    s32 cfg[24];
    f32 x;

    if (D_003018D0 == 4 && D_00302184 != 0 && D_0031BF20 != 2) {
        func_00277010(D_003020DC, m);
        pos[0] = m[3][0] + D_003020E0[0] - 32.0f + 320.0f;
        pos[1] = m[3][1] + D_003020E0[1] - 32.0f + 240.0f;
        set2(uv0, 0.0f, 0.0f);
        set2(uv1, 1.0f, 1.0f);
        cfg[0] = 1;
        cfg[1] = 1;
        if (D_003020D4 != 0)
            cfg[2] = D_003020F4;
        else
            cfg[2] = D_003020EC;
        cfg[6] = 3;
        cfg[10] = 4;
        cfg[11] = 5;
        cfg[12] = 0;
        cfg[18] = 6;
        cfg[17] = 0;
        cfg[19] = 0;
        func_002AAA48(cfg);
        func_0028AE48();
        x = pos[0] + 32.0f;
        func_0027BC00(uv0, uv1, 0, x - 32.0f, pos[1], x + 32.0f, pos[1] + 64.0f, 1.0f);
    }
}
