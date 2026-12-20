#include "common.h"

s32 func_0026E1B0(s32, s32, s32, s32);
s32 func_0027C4A0(s32, s32);
extern s32 D_002DC798[];
extern s32 D_002DC79C[];
extern u32 D_00338978[];
extern s32 D_00338980[];

typedef struct { char pad[0x48]; } E48;
E48 *func_0023FF10(void) {
    E48 *p = (E48 *)func_0026E1B0(D_002DC798[0], (D_002DC79C[0] + 1) * 0x48, 1, 1);
    D_002DC798[0] = (s32)p;
    D_002DC79C[0]++;
    return &p[D_002DC79C[0] - 1];
}

s32 func_0023FCD0(s32 a) {
    u32 i;
    for (i = 0; i < D_00338978[0]; i++) {
        if (func_0027C4A0(*(s32 *)(D_00338980[i] + 0x38), a) == 0)
            return D_00338980[i];
    }
    return 0;
}
