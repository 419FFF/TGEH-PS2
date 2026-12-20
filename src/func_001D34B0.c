#include "common.h"

/* identical to func_001D3498 (matched), with its names changed by decompdecomp */
extern s32 D_00326570[];
extern s32 D_00324528[];
extern s32 D_003266F0[];
extern s32 D_00326770[];
extern s32 D_003267F0[];
extern s32 D_00326870[];
void func_001D30F8(void *p, s32 a, f32 b, f32 c, f32 d, f32 e);
void func_001D31D8(void *p, f32 a, f32 b, f32 c, s32 d);
void func_001D3208(void *p);

void func_001D34B0(s32 a, s32 b) {
    D_00326570[0] = b;
    D_00326570[1] = a;
}

void func_001D34D0(s32 a, s32 b) {
    s32 f = 0;
    s32 r;
    D_003266F0[0] = a;
    D_00326770[0] = b;
    if (D_00324528[0xB5] || D_00324528[0x162] || D_00324528[0x20F] || D_00324528[0x2BC] || D_00324528[0x369])
        f = 1;
    r = (a == 0 ? 0 : b != 0) & f;
    D_00326870[0] = r;
    D_003267F0[0] = r;
}

void func_001D33E0(s32 *p, f32 t) {
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    if (p[0] == 0) {
        func_001D31D8(p + 1, 0.0f, t, 0.0f, 0x3F800000);
    } else if (p[0] == 1) {
        func_001D31D8(p + 1, 0.0f, 1.0f, 1.0f - t, 0x3F800000);
    }
    func_001D3208(p + 1);
    func_001D3208(p + 0xB);
}

void func_001D3320(s32 *p, s32 a, s32 b, s32 c, f32 w, f32 x, f32 y, f32 z) {
    func_001D30F8(p + 1, a, w, x, y, z);
    func_001D30F8(p + 0xB, b, w, x, y, z);
    p[0] = c;
}
