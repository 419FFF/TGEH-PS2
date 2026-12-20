#include "common.h"

/* identical to func_001E2A70 (matched), with its names changed by decompdecomp */
extern s32 D_002E1C60[];
extern s32 D_00327C20[], D_00327C24[], D_00327C28[], D_00327C2C[], D_00327C34[], D_00327C54[], D_00327C58[];
extern s32 D_00327C80[], D_00327C88[], D_00327BFC[], D_00327BB8[], D_00327BBC[], D_002DAD68[];
extern char D_00327C78[], D_002EF538[];
extern s32 func_0026DD50(s32, s32, s32);
extern void func_002C5700(char *, s32, s32);
extern void func_00290D28(void);

s32 *func_002BB3E8(void) {
    return D_002E1C60;
}

void func_001E2A90(void) {
    D_00327C80[0] = 0x3144;
    D_00327C28[0] = 1;
    D_00327C20[0] = 1;
    D_00327C88[0] = 1;
    D_00327C88[2] = 1;
    D_00327C88[1] = 1;
}

void func_001E2AC8(void) {
    func_00290D28();
    D_00327C28[0] = 1;
    D_00327C2C[0] = -1;
    D_00327C20[0] = 0;
    D_00327C34[0] = 0;
}

void func_001E29C0(void) {
    D_00327C28[0] = 1;
    D_00327BFC[0] = 0;
    D_00327C2C[0] = -1;
    D_00327C54[0] = -1;
    D_00327C58[0] = -1;
    D_00327C20[0] = 0;
    D_00327C24[0] = 0;
    D_00327BB8[0] = func_0026DD50(0x3144, 1, 1);
    func_002C5700(D_00327C78, 0, 8);
    D_00327BBC[0] = (s32)D_002EF538;
    D_002DAD68[0] = 0;
    D_00327C34[0] = 0;
}
