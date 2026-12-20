#include "common.h"

extern s32 sceSifGetReg(s32);
extern void func_002CE760(void);
extern void GetOsdConfigParam(u32 *);
extern void SetOsdConfigParam(u32 *);
extern s32 Copy(s32, void *, s32);
extern void FlushCache(s32);
extern s32 GetEntryAddress_2(s32);
extern void SetSyscall_3(s32, s32);
extern s32 func_002D2208(void);
extern s32 D_002E2938[];
extern s32 D_002E30E0[];

s32 func_002D1DD0(void) {
    if (sceSifGetReg(4) & 0x40000) {
        func_002CE760();
        return 1;
    }
    return 0;
}

s32 func_002D2208(void) {
    u32 a, b;
    GetOsdConfigParam(&a);
    b = (a & 0xFFFF1FFF) | 0x2000;
    SetOsdConfigParam(&b);
    GetOsdConfigParam(&b);
    SetOsdConfigParam(&a);
    return ((b >> 13) & 7) == 0;
}

void func_002D2270(void) {
    s32 *p;
    u32 i;
    if (func_002D2208()) {
        i = 2;
        p = D_002E30E0 + 4;
        SetSyscall_3(D_002E30E0[0], D_002E30E0[1]);
        Copy(0x80074000, D_002E2938, 0x7A8);
        FlushCache(0);
        FlushCache(2);
        SetSyscall_3(D_002E30E0[2], D_002E30E0[3]);
        do {
            i++;
            SetSyscall_3(*p, GetEntryAddress_2(*p));
            p += 2;
        } while (i < 3);
    }
}
