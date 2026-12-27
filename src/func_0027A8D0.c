#include "common.h"

typedef struct {
    s32 flags;
    s32 pad[8];
    u32 width;
    u32 height;
    u32 levels;
} S_0026AFF0;

s32 func_0026AFF0(S_0026AFF0 *p) {
    s32 sum;
    if (!(p->flags & 0x10000)) {
        p->levels = 1;
        sum = p->width * p->height;
    } else {
        u32 i;
        u32 w = p->width;
        u32 h = p->height;
        sum = 0;
        for (i = 0; i < p->levels; i++) {
            sum += w * h;
            w >>= 1;
            h >>= 1;
        }
    }
    return sum;
}

extern u32 D_00342E18;
extern s32 D_00342E1C;
extern s32 D_00342E20[];
void func_00278250(s32);

void func_0027A8D0(void) {
    u32 i;

    for (i = 0; i < D_00342E18; i++) {
        func_00278250(D_00342E20[i]);
    }
    D_00342E18 = 0;
    D_00342E1C = 0;
}
