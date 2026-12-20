#include "common.h"

extern s32 D_00324528[];
extern s32 D_003266F0[];
extern s32 D_00326770[];
extern s32 D_003267F0[];
extern s32 D_00326870[];
void func_001D31D8(void *p, f32 a, f32 b, f32 c);
void func_001D3208(void *p);

void func_001D34D0(s32 a, s32 b) {
    s32 f = 0;
    s32 r, t;
    D_003266F0[0] = a;
    D_00326770[0] = b;
    if (D_00324528[0xB5] || D_00324528[0x162] || D_00324528[0x20F] || D_00324528[0x2BC] || D_00324528[0x369])
        f = 1;
    t = b != 0;
    if (a == 0) t = 0;
    r = t & f;
    D_003267F0[0] = r;
    D_00326870[0] = r;
}

void func_001D33E0(s32 *p, f32 t) {
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    switch (p[0]) {
    case 0:
        func_001D31D8(p + 1, 0.0f, t, 0.0f);
        func_001D3208(p + 1);
        break;
    case 1:
        func_001D31D8(p + 1, 0.0f, 1.0f, 1.0f - t);
        func_001D3208(p + 1);
        break;
    default:
        func_001D3208(p + 1);
        break;
    }
    func_001D3208(p + 0xB);
}
