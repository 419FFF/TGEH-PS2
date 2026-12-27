#include "common.h"

s32 func_001CE6E0(s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
s32 *func_001C8248(char *, char *, s32);
void func_001CE8E0(char *, s32, s32, s32, f32, f32);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
extern char D_002E7350[];
extern char D_002E7368[];
extern f32 D_0031BDAC[];
extern void *D_0031BEC0[];

void func_001351A8(char *a, char *p) {
    if (D_0031BEB4.unk0 == D_0031BEC0[0]) {
        if (func_001CE6E0(*(s32 *)(p + 0x2C8)) != 0) {
            func_001CE058(*(s32 *)(p + 0x2C8), 1, 0, 0xFFFF, 24.0f, 0.0f);
        }
    } else {
        s32 *v = func_001C8248(a, D_002E7350, 0);
        func_001CE8E0(a + 0x64, 2, v[0], v[1], *(f32 *)&v[2], 0.2f);
    }
    *(f32 *)(p + 0x34C) = D_0031BDAC[0] + 10.0f;
    *(s32 *)(p + 0x340) = 0;
    func_0024D2C0(func_0024DD18(D_002E7368), 0);
}
