#include "common.h"

typedef struct { f32 x, y, z, w; } V1EFD90;
extern s32 D_002DAEC4, D_002DAEC8;
extern f32 D_002DAECC;
extern V1EFD90 D_003019A0, D_00328C00;
extern s32 D_00328B94;
extern f32 D_00328BF4, D_00328BF8, D_00328BFC;

static inline void copy4(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

void func_001EFD90(f32 mode) {
    if (mode == 0.0f) {
        D_00328BF4 = 0.0f;
        D_00328BF8 = 0.0f;
        D_00328BFC = 0.0f;
        D_002DAEC4 = 0;
        D_002DAEC8 = 0;
    }
    if (mode == 1.0f) {
        D_00328BF4 = 1.0f;
        D_00328BF8 = 0.0f;
        D_00328BFC = 0.03f;
        D_002DAEC4 = 0;
        D_002DAEC8 = 1;
    }
    if (mode == 2.0f) {
        D_002DAEC8 = 2;
        D_002DAEC4 = D_00328B94;
        D_002DAECC = 1.0f;
        copy4(&D_00328C00.x, &D_003019A0.x);
    }
}
