#include "common.h"

extern void func_0015F440(void *, void *, f32);
extern f32 D_002D9E14;
extern char D_00301B30[16];
extern char D_00301B70[16];
extern void func_00275280(s32, void *);
extern void *D_003018D8;
extern s32 D_00301B8C;
extern void func_001619A8(s32);
extern s32 func_00162AA0(void *, void *);
extern void func_00169BB0(void *);

void func_00166738(void) {
    func_0015F440(D_00301B70, D_00301B30, D_002D9E14);
}

void func_00162CF0(f32 *out) {
    f32 v[4];
    func_00275280(*(s32 *)((char *)D_003018D8 + 0x2C), v);
    out[0] = v[0];
    out[2] = v[2];
    out[1] = v[1] + 75.0f;
}

s32 func_00162D48(void) {
    f32 v[4];
    func_00162CF0(v);
    if (func_00162AA0(D_00301B30, v) == 0) {
        if (D_00301B8C == 0) {
            D_00301B8C = 1;
            func_001619A8(0);
            D_00301B8C = 0;
        }
        return 0;
    }
    return 1;
}

void func_0016A210(f32 *p, f32 a, f32 b) {
    p[5] = a;
    p[6] = b;
    func_00169BB0(p);
}
