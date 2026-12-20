#include "common.h"

/* identical to func_0022F5B0 (matched), with its names changed by decompdecomp */
s32 func_0024F7E0(s32, s32);
extern s32 D_00338564[];
extern s32 D_0033856C[];
extern s32 D_00338570[];
extern void *func_002C5700(s32, s32, s32);
extern s32 func_002C5CEC(char *);

void func_0022FC30(s32 *arg0, s32 *arg1) {
    arg0[1] = func_0024F7E0(D_00338564[0], *arg1);
}

void func_0022F620(s32 *arg0, s32 *arg1) {
    arg0[4] = func_0024F7E0(D_00338564[0], *arg1);
}

s32 *func_0022F4F0(s32 *arg0) {
    func_002C5700((s32)arg0, 0, 0x18);
    arg0[1] = D_0033856C[0] + D_00338570[0] * 0xB0;
    return arg0;
}

void func_0022F868(s32 *arg0, char **arg1) {
    s32 i = 0;
    char *name = *arg1;
    while (i < func_002C5CEC(*arg1)) {
        char c = (*arg1)[i];
        if (c == 0x3A || c == 0x2F || c == 0x5C) {
            name = *arg1 + i + 1;
        }
        i++;
    }
    *arg0 = func_0024F7E0(D_00338564[0], (s32)name);
}
