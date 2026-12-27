#include "common.h"

void func_0028C468(f32 *a, f32 *b) {
    f32 x = a[1] * b[2] - a[2] * b[1];
    f32 y = a[2] * b[0] - a[0] * b[2];
    f32 z = a[0] * b[1] - a[1] * b[0];
    a[0] = x;
    a[1] = y;
    a[2] = z;
}

f32 func_0028BF30(f32 *);
f32 func_0028C1C8(f32 *out, f32 *v) {
    f32 len = func_0028BF30(v);

    if (len == 0.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 1.0f;
    } else {
        f32 scale = 1.0f / len;
        out[0] = v[0] * scale;
        out[1] = v[1] * scale;
        out[2] = v[2] * scale;
    }
    return len;
}

f32 func_0028BF80(f32 *);
f32 func_0028C260(f32 *out, f32 *v) {
    f32 len = func_0028BF80(v);

    if (len == 0.0f) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        out[3] = 1.0f;
    } else {
        f32 scale = 1.0f / len;
        out[0] = v[0] * scale;
        out[1] = v[1] * scale;
        out[2] = v[2] * scale;
        out[3] = v[3] * scale;
    }
    return len;
}

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}
