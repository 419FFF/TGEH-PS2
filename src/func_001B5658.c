#include "common.h"

extern char *D_00319CD4[];
extern s32 D_00319CE4[];
extern s32 D_00319CE0[];
extern char D_002ECAD8[];
void func_0025E7B0(void *, f32);
void func_00260138(void *);
void *func_0026DD50(s32, s32, s32);
s32 func_00259C20(s32, char *);

void func_001B6140(char *o) {
    f32 *n;
    func_0025E7B0(o + 0x54, 0.0f);
    func_00260138(o);
    n = func_0026DD50(0x1C, 1, 0);
    *(f32 **)(o + 0x17C) = n;
    n[2] = 0.0f;
    n[1] = 0;
}

void func_001B6D20(char *o) {
    f32 *n;
    func_0025E7B0(o + 0x54, 0.0f);
    func_00260138(o);
    n = func_0026DD50(0x10, 1, 0);
    *(f32 **)(o + 0x17C) = n;
    n[2] = 0.0f;
    n[1] = 0;
}

void func_001B5958(void) {
    if (D_00319CE4[0] == 0) {
        D_00319CE4[0] = 10;
        func_0025E7B0(D_00319CD4[0] + 0x54, 0.001f);
    }
}

void func_001B5658(void) {
    D_00319CE0[0] = func_00259C20(*(s32 *)((char *)D_0031BEB4.unk0 + 0x98), D_002ECAD8);
}
