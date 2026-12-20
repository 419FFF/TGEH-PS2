#include "common.h"

/* identical to func_00244798 (matched), with its names changed by decompdecomp */
extern s32 func_0023FCD0(s32);
extern void func_0023ECC8(s32);
extern void func_00102B58(void *, s32);
extern void func_001C4058(s32);
extern f32 D_0031BDAC[], D_0031BF24[], D_0031BF28[];
extern s32 D_00338838[];

s32 func_002447C8(s32 a, s32 **s) {
    func_0023ECC8(func_0023FCD0(*s[1]));
    return 1;
}

s32 func_00244038(s32 a, f32 **s) {
    D_0031BF24[0] = D_0031BDAC[0] + *s[1];
    D_0031BF28[0] = *s[3] * 0.01f;
    return 1;
}

s32 func_00244000(s32 a, s32 *s) {
    *(s32 *)(s[0] + 0x130) = s[3] + 4;
    func_00102B58((void *)s[0], 0x1E);
    return 1;
}

s32 func_00243C10(s32 *s) {
    D_00338838[0] = s[3];
    func_001C4058(3);
    return 1;
}
