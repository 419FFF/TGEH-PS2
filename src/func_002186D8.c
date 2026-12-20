#include "common.h"

extern char *D_003324D0[];
extern f32 D_0031BDAC[];
void func_00217B78(void *);
void func_00218A08(s8 *, s32);
s32 func_0024DC88(s32, ...);
void func_0024D2C0(s32, s32);

void func_002186D8(s32 arg0) {
    char *base = D_003324D0[0];
    char *p;
    *(f32 *)(base + 0xDAA0) = D_0031BDAC[0];
    *(s32 *)(base + 0xDA9C) = 0;
    p = base + 0xD804;
    func_00218A08((s8 *)p, 0);
    func_00217B78(p);
    func_0024D2C0(func_0024DC88(*(s32 *)(D_003324D0[0] + 0xF0B8), arg0), 0);
}
