#include "common.h"

typedef struct { char pad0[0x28]; float value[4]; int order[4]; } S_800D0330;
extern S_800D0330 D_00328220;
extern void func_001EC8B8(int);
int func_001ECBF0(void)
{
    int used[4];
    int i, k, best;
    float max;

    for (i = 0; i < 4; i++)
        func_001EC8B8(i);
    for (i = 0; i < 4; i++)
        used[i] = 0;
    for (i = 0; i < 4; i++) {
        max = -1.0f;
        best = -1;
        for (k = 0; k < 4; k++) {
            if (!used[k] && D_00328220.value[k] > max) {
                max = D_00328220.value[k];
                best = k;
            }
        }
        D_00328220.order[i] = best;
        used[best] = 1;
    }
    for (i = 0; i < 4; i++) {
        if (D_00328220.value[i] >= 70.0f)
            return i;
    }
    return -1;
}
