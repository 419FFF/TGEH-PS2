#include "common.h"

typedef struct { f32 x, y, z; } V3_14D7B8;
typedef struct { u32 start, end; } Range_14D7B8;
typedef struct {
    u8 pad0[0x58];
    Range_14D7B8 *range;
    u8 pad5C[0xE4];
    V3_14D7B8 pos;
    u8 pad14C[0x14];
    V3_14D7B8 unk160;
} S_14D7B8;
f32 func_001CE968(void *);
s32 func_00143B20(void *, V3_14D7B8 *, V3_14D7B8 *);

static inline void copy_14D7B8(V3_14D7B8 *d, V3_14D7B8 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 func_0014D7B8(u8 *a, S_14D7B8 *b, void *c)
{
    V3_14D7B8 v;
    s32 ret = 0;
    f32 x;

    copy_14D7B8(&v, &b->pos);
    if (b->range != 0) {
        x = func_001CE968(a + 0x64);
        if (b->range->start < x && x < b->range->end) {
            ret = func_00143B20(c, &b->pos, &b->unk160);
        }
    } else {
        ret = func_00143B20(c, &b->pos, &b->unk160);
    }
    return ret;
}
