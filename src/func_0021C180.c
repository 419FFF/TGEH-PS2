#include "common.h"

/* identical to func_00218770 (matched), with its names changed by decompdecomp */
extern char *D_00332534[];
extern f32 D_0031BDAC[];
extern char D_002F4238[];
s32 func_001E8708();
s32 func_001E8778();
void *func_00216CA0();
void func_00217B78(void *);
void func_00218A08(s8 *, s32);
s32 func_0024DC88(s32, ...);
void func_0024D2C0(s32, s32);

void func_0021C180(void) {
    if (*(s32 *)D_00332534[0] != 0) func_001E8708();
    else func_001E8778();
}

void func_002186D8(s32 arg0) {
    char *p = D_00332534[0] + 0xD804;
    *(f32 *)(D_00332534[0] + 0xDAA0) = D_0031BDAC[0];
    *(s32 *)(D_00332534[0] + 0xDA9C) = 0;
    func_00218A08((s8 *)p, 0);
    func_00217B78(p);
    func_0024D2C0(func_0024DC88(*(s32 *)(D_00332534[0] + 0xF0B8), arg0), 0);
}

void func_00218660(s8 *arg0) {
    s32 *r = func_00216CA0();
    if (r != 0) {
        func_00218A08(arg0, 0);
        r[2] = 0;
    }
    func_0024D2C0(func_0024DC88(*(s32 *)(D_00332534[0] + 0xF0B8), D_002F4238), 0);
}

void func_00218A08(s8 *a, s32 b) {
    *(s32 *)(D_00332534[0] + a[3] * 0xC + a[2] * 0x90 + a[1] * 0x900 + a[0] * 0x3600 + 4) = b;
}
