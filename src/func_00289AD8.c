#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(void *);
void func_00212A60(s32 arg0, s32 arg1)
{
    char *p;
    f32 t;
    func_00212D18(D_0032F8E0, arg0, 1);
    p = D_0032F8E0 - 0xB0;
    t = func_001CE968(*(char **)(p + 0xB4) + 0x64);
    if ((f32)*(u32 *)(*(char **)(p + 0x140) + 4) <= t)
        D_0032F980[0] = arg1;
}

s32 func_002C2DE8(s32);
s32 func_00289AD8(s32 *self)
{
    s32 v = self[7];
    if (v)
        return func_002C2DE8(v);
    return self[8];
}

extern s32 D_002D9FD4;
s32 func_002A92E0(s32);
s32 func_0016D270(s32 *obj)
{
    obj[15] = 1;
    if (D_002D9FD4)
        obj[16] = 1;
    if (obj[5])
        obj[15] = func_002A92E0(obj[5]);
    if (D_002D9FD4 && obj[6])
        obj[16] = func_002A92E0(obj[6]);
    return 1;
}

extern s32 D_002DC7B4;
void func_0016CEE0(s32 *, s32);
void func_002A8D28(s32);
void func_0016D1E0(s32 *obj, s32 i)
{
    if (D_002DC7B4 && obj[5 + i]) {
        func_0016CEE0(obj, i);
        func_002A8D28(obj[5 + i]);
    }
}
