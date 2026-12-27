#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
extern s32 D_00327E6C[];
void func_0024D2C0(s32, s32);
extern s32 D_002DAD74[];
void func_001E6DB0(s32, s32);
void strcpy(char *, s32);
extern f32 D_0031BDAC[];
extern char D_0031BDB0[];
extern f32 D_0031BEB0[];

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

void func_001E9B68(void) {
    func_0024D2C0(D_00327E6C[0], 0);
    *(f32 *)(D_00327E20[0] + 0x19E4) = 5.0f;
}

void func_001E8060(void) {
    func_001E6DB0(D_002DAD74[0], 2);
}

s32 func_00241810(s32 arg0, s32 **arg1) {
    strcpy(D_0031BDB0, *arg1[1]);
    D_0031BEB0[0] = D_0031BDAC[0] + 1.0f;
    return 1;
}
