#include "common.h"

extern s32 D_002D9FD4[];
s32 func_002A92E0(s32);
s32 func_0016D270(s32 *obj)
{
    obj[15] = 1;
    if (D_002D9FD4[0])
        obj[16] = 1;
    if (obj[5])
        obj[15] = func_002A92E0(obj[5]);
    if (D_002D9FD4[0] && obj[6])
        obj[16] = func_002A92E0(obj[6]);
    return 1;
}

struct S_0016D1E0 { s32 pad[5]; s32 handles[10]; };
extern s32 D_002DC7B4[];
void func_0016CEE0(struct S_0016D1E0 *, s32);
void func_002A8D28(s32);
void func_0016D1E0(struct S_0016D1E0 *obj, s32 i)
{
    if (D_002DC7B4[0] && obj->handles[i]) {
        func_0016CEE0(obj, i);
        func_002A8D28(obj->handles[i]);
    }
}
