#include "common.h"

extern s32 D_002D9FD4[];
s32 func_002A92E0(s32);
s32 func_0016D270(s32 *obj)
{
    s32 two = D_002D9FD4[0];
    obj[15] = 1;
    if (two)
        obj[16] = 1;
    if (obj[5])
        obj[15] = func_002A92E0(obj[5]);
    if (D_002D9FD4[0] && obj[6])
        obj[16] = func_002A92E0(obj[6]);
    return 1;
}
