#include "common.h"

/* identical to func_00108D20 (matched), with its names changed by decompdecomp */
extern s32 *D_002D9B74[];
extern s32 D_002D9B78[];
s32 func_00104CF8(s32);

s32 func_001159B0(void)
{
    s32 i;

    for (i = 0; i != D_002D9B78[0]; i++) {
        if (func_00104CF8(D_002D9B74[0][i])) {
            return D_002D9B74[0][i];
        }
    }
    return 0;
}
