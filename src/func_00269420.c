#include "common.h"

/* identical to func_0024E120 (matched), with its names changed by decompdecomp */
s32 func_00297ED0();
extern s32 D_0033EAA0[];
extern s32 D_00338E38[];
extern s32 D_00338BD8[];
extern s32 D_00338BDC[];
extern char D_002F8B40[];
s32 func_002A89F0(char *, s32, s32, s32, s32);
void func_002C57B8(char *, char *);
void func_002C5BD4(char *, s32);
void func_0024B0C0(s32, s32, s32);

void func_0024E0C8(s32 a, s32 b) {
    if (a != 0) func_0024B0C0(a, 8, b);
}

s32 func_0024E0F0(char *a) {
    s32 v = *(s32 *)(a + 0x7C);
    s32 r = 0;
    if (v == D_00338BD8[0] || v == D_00338BDC[0]) r = 1;
    return r;
}

void func_00269420(void) {
    D_0033EAA0[0] = func_00297ED0();
}

void func_0024E148(s32 a, s32 b) {
    char buf[0x80];
    func_002C5BD4(buf, a);
    func_002C57B8(buf, D_002F8B40);
    D_00338E38[0] = func_002A89F0(buf, D_00338E38[1], b == 0 ? 0x24 : 0x26, 0, 0);
}
