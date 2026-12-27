#include "common.h"

typedef struct { f32 x, y, z; char p[0x1C]; f32 unk28, unk2C; char p30[4]; s32 unk34; u8 unk38; } S18F400;
extern s32 D_0030DAC0[];

void func_0018F400(S18F400 *a, s32 b, f32 *c)
{
    s32 n;
    if (D_002DA330[0] != 300 && !(a->unk38 & 1) && !(a->unk28 <= 0.0f) && !(a->unk2C <= 0.0f)) {
        a->unk34 = b;
        a->x = c[0];
        a->y = c[1];
        a->z = c[2];
        n = D_002DA330[0];
        D_002DA330[0] = n + 1;
        D_0030DAC0[n] = (s32)a;
    }
}
