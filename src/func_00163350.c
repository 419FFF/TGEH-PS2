#include "common.h"

typedef struct { u8 pad0[0x20]; u16 flags; } S163350_c;
typedef struct { S163350_c *info; } S163350_b;
typedef struct { u8 pad0[0x2C]; S163350_b *unk2C; } S163350_a;
typedef struct { f32 x, y, z, w; } V163350;
extern S163350_a **D_002D9D4C;
extern u32 D_002D9D50;
extern S163350_a **D_0031B3C8;
s32 func_00163290(S163350_a *, void *, V163350 *);

s32 func_00163350(void *p1, f32 *p2, f32 *p3)
{
    f32 v[4];
    s32 result = 0;
    u32 i;

    v[0] = p2[0];
    v[1] = p2[1];
    v[2] = p2[2];
    v[3] = p2[3];
    for (i = 0; i < D_002D9D50; i++) {
        if (D_002D9D4C == D_0031B3C8) {
            S163350_b *q = D_002D9D4C[i]->unk2C;
            if (q != NULL && (q->info->flags & 1))
                continue;
        }
        if (func_00163290(D_002D9D4C[i], p1, (V163350 *)v)) {
            if (p3 == NULL)
                return 1;
            result = 1;
        }
    }
    if (p3 != NULL) {
        p3[0] = v[0];
        p3[1] = v[1];
        p3[2] = v[2];
        p3[3] = v[3];
    }
    return result;
}
