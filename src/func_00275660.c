#include "common.h"

extern s32 D_00343704[];
int func_002755A8();

int func_00275660(int obj, int arg1, int mask)
{
    int r;

    if (!obj)
        return 0;
    r = func_002755A8(obj, arg1, mask);
    D_00343704[0]++;
    return r;
}
