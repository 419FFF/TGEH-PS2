#include "common.h"

extern f32 D_002DAB30[];
void func_00146928(void *, void *, f32);

void func_00146AC8(f32 *obj, f32 *t, void *out, f32 speed) {
    func_00146928(obj, out, *t);
    *t = *t - D_002DAB30[0] * speed / obj[8];
    if (*t < 0.0f) {
        *t = 0.0f;
    }
}

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(void *);

void func_00212A60(s32 arg0, s32 arg1)
{
    char *p;
    f32 t;

    func_00212D18(D_0032F8E0, arg0, 1);
    p = D_0032F8E0 - 0xB0;
    t = func_001CE968(*(char **)(p + 0xB4) + 0x64);
    if ((f32)*(u32 *)(*(char **)(p + 0x140) + 4) <= t) {
        D_0032F980[0] = arg1;
    }
}
