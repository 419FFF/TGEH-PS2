#include "common.h"

typedef void (*Hook_0017CF50)(s32, f32 *, f32 *, s32, f32 *, f32 *);
extern f32 D_0030D0E0[4];
extern s32 D_0030D298;
extern s8 D_002DA2EC;
extern f32 D_0030D0FC;
extern Hook_0017CF50 D_002DCE94;
extern void func_0017C9F8(f32 *, f32 *, s32, f32 *, f32 *);
extern s32 func_00297ED0(f32, f32, f32, f32);
extern void func_00176858(s32);
void func_0017CF50(s8 mode, f32 *a, f32 *b, s32 color, f32 *u, f32 *v);

#define DRAW_0017CF50() \
    if (D_0030D298 != 0 || D_002DA2EC == mode) { \
        if (D_002DA2EC == mode) \
            tint = func_00297ED0(1.0f, (D_0030D0FC * 128.0f + 127.0f) / 255.0f, \
                                 (D_0030D0FC * 102.0f + 51.0f) / 255.0f, 178.0f / 255.0f); \
        func_00176858(1); \
        D_002DCE94(mode, a, b, tint, u, v); \
        D_002DCE94 = (Hook_0017CF50)func_0017CF50; \
    } else { \
        func_0017C9F8(a, b, color, u, v); \
    }

void func_0017CF50(s8 mode, f32 *a, f32 *b, s32 color, f32 *u, f32 *v)
{
    s32 tint = color;
    f32 t = (a[0] - D_0030D0E0[0]) / (D_0030D0E0[2] - D_0030D0E0[0]);
    f32 slope = (a[1] - 240.0f) / 240.0f * t * 50.0f;
    a[1] -= slope;
    b[1] -= slope;
    if (b[0] < D_0030D0E0[0]) {
        b[0] = a[0];
        return;
    }
    if (a[0] > D_0030D0E0[0]) {
        DRAW_0017CF50();
    } else {
        t = (a[0] - D_0030D0E0[0]) / (a[0] - b[0]);
        a[0] = D_0030D0E0[0];
        u[0] += t * (u[1] - u[0]);
        DRAW_0017CF50();
    }
}
