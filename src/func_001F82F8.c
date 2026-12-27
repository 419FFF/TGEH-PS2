#include "common.h"

extern u32 D_00328DE0[];
extern f32 D_00328DE4[], D_0031BDAC[];
extern s32 D_00328DEC[];
void func_0028AE48(void);
void func_002AAA48(s32 *);
void func_0027BC00(f32, f32, f32, f32, f32 *, f32 *, s32, f32);

static inline void set2(f32 *v, f32 x, f32 y)
{
    v[0] = x;
    v[1] = y;
}

void func_001F82F8(void)
{
    f32 b[4], a[4];
    s32 cfg[24];
    f32 w, h;

    if (D_00328DE0[0] != 0 && !(D_00328DE4[0] < D_0031BDAC[0])) {
        switch (D_00328DE0[0]) {
        case 1:
            set2(b, 0.0f, 0.0f);
            set2(a, 0.5f, 0.5f);
            break;
        case 2:
            set2(b, 0.0f, 0.5f);
            set2(a, 0.5f, 1.0f);
            break;
        case 3:
            set2(b, 0.5f, 0.0f);
            set2(a, 0.75f, 1.0f);
            break;
        case 4:
            set2(b, 0.75f, 0.0f);
            set2(a, 1.0f, 1.0f);
            break;
        }
        cfg[0] = 1;
        cfg[1] = 1;
        cfg[2] = D_00328DEC[0];
        cfg[6] = 3;
        cfg[12] = 0;
        cfg[17] = 0;
        cfg[18] = 6;
        cfg[19] = 2;
        cfg[10] = 4;
        cfg[11] = 5;
        func_0028AE48();
        func_002AAA48(cfg);
        w = (a[0] - b[0]) * 64.0f;
        h = (a[1] - b[1]) * 32.0f;
        func_0027BC00(320.0f - w, 90.0f - h, w + 320.0f, h + 90.0f, b, a, 0, 1.0f);
    }
}
