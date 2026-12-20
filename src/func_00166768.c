#include "common.h"

/* identical to func_00166738 (matched), with its names changed by decompdecomp */
extern void func_0015F440(void *, void *, f32);
extern f32 D_002D9E14[];
extern char D_00309F88[16];
extern char D_00309F98[16];
extern void func_00275280(s32, void *);
extern void *D_003018D8[];
extern s32 D_00301B8C[];
extern void func_001619A8(s32);
extern s32 func_00162AA0(void *, void *);

void func_00166768(void) {
    func_0015F440(D_00309F98, D_00309F88, D_002D9E14[0]);
}

void func_00162CF0(f32 *out) {
    f32 m[16];
    func_00275280(*(s32 *)((char *)D_003018D8[0] + 0x2C), m);
    out[0] = m[12];
    out[2] = m[14];
    out[1] = m[13] + 75.0f;
}

s32 func_00162D48(void) {
    f32 v[4];
    func_00162CF0(v);
    if (func_00162AA0(D_00309F88, v) == 0) {
        if (D_00301B8C[0] == 0) {
            D_00301B8C[0] = 1;
            func_001619A8(0);
            D_00301B8C[0] = 0;
        }
        return 0;
    }
    return 1;
}
