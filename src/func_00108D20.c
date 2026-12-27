#include "common.h"

extern s32 *D_002D9B34[];
extern s32 D_002D9B38[];
s32 func_00104CF8(s32);

s32 func_00108D20(void)
{
    s32 i;

    for (i = 0; i != D_002D9B38[0]; i++) {
        if (func_00104CF8(D_002D9B34[0][i])) {
            return D_002D9B34[0][i];
        }
    }
    return 0;
}
