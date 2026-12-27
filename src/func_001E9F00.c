#include "common.h"

extern s32 D_00327E74[];
extern s32 D_00327E7C[];
extern s32 D_00327E24[];
extern void (*D_002D9CD4[])(void);
extern void (*D_002D9CD8[])(void);
extern void func_0024D438(s32);
extern void func_0024D2C0(s32, s32);
extern void func_002756A8(s32, s32);
extern void func_001E95E8(void);
extern void func_001EA540(void);
extern void func_001E9B30(void);
extern void func_001E9748(void);
extern void func_001E98B0(void);
extern void func_001EC798(void);
extern void func_001E92A8(void);
extern void func_001E90B8(void);
extern void func_001E90C0(void);
extern s32 func_0013E560(void);
extern void func_001E8778(void);
extern void func_001C8F70(s32);
extern void func_001EA0E8(s32);
void func_001E9EC0(void);

void func_001E9F00(void) {
    char *p = (char *)D_00327E20[0];
    *(s32 *)(p + 0x1A84) = 0;
    func_002756A8(*(s32 *)(p + 0x19F4), 0);
    func_0024D438(D_00327E74[0]);
}

void func_001E9EC0(void) {
    char *p = (char *)D_00327E20[0];
    *(s32 *)(p + 0x1A84) = 1;
    func_002756A8(*(s32 *)(p + 0x19F4), 1);
    func_0024D2C0(D_00327E74[0], 1);
}

void func_001E9A70(void) {
    s32 *p = (s32 *)D_00327E20[0];

    func_001E95E8();
    if (D_00327E7C[0] != 0 && D_00327E7C[0] != 3 && D_00327E7C[0] != 6) {
        func_001EA540();
        func_001E9B30();
    }
    func_001E9748();
    func_001E98B0();
    func_001EC798();
    if (*p != 0) {
        func_001E92A8();
    }
    D_002D9CD4[0] = func_001E90B8;
    D_002D9CD8[0] = func_001E90C0;
    if (func_0013E560() != 0) {
        func_001E8778();
    }
}

void func_001EA4B8(s32 arg0) {
    char *p = (char *)D_00327E20[0];
    char *q;
    *(s32 *)(p + 0x1A84) = 1;
    *(s32 *)(p + 0x1A80) = 1;
    func_001C8F70(*(s32 *)(p + 0x19F0));
    func_001EA0E8(arg0);
    q = *(char **)(p + 0x19F4);
    *(u16 *)(q + 0x20) &= 0xFFFB;
    func_001E9EC0();
    D_00327E24[0] = 0;
}
