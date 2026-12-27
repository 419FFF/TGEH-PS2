#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad[0x96C]; s32 count; } List;
typedef struct { char pad[0x4C]; f32 y; char pad2[0x10]; } Hit;
typedef struct {
    char pad0[0x58];
    void *unk58;
    char pad5C[0xC];
    Vec3f pos;
    char pad74[0x1C];
    f32 vy;
    char pad94[0x14];
    s32 unkA8;
} Obj147;
extern f32 D_002DAB30[];
s32 func_0023F970(s32);
s32 func_0016FFC8(Vec3f *, List *, s32, f32);
s32 func_00170B48(Vec3f *, Vec3f *, List *, Hit *, s32);
void func_001CE4B0(void *, f32);
static inline void vcopy(Vec3f *d, Vec3f *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00147150(char *game, Obj147 *o, s32 flag) {
    Vec3f start;
    Vec3f end;
    List list;
    Hit hit;
    s32 h;

    if (flag && o->vy < 0.0f) {
        o->vy += D_002DAB30[0] * -4000.0f * D_002DAB30[0];
    } else {
        o->vy += D_002DAB30[0] * -4000.0f;
    }
    o->pos.y += o->vy * D_002DAB30[0];
    vcopy(&start, &o->pos);
    start.y += 100.0f;
    vcopy(&end, &o->pos);
    h = func_0023F970(**(s32 **)(*(char **)(game + 0x2C) + 0x2C));
    list.count = func_0016FFC8(&start, &list, h, 200.0f);
    if (list.count && func_00170B48(&start, &end, &list, &hit, 0)) {
        o->pos.y = hit.y;
        o->unkA8 = 1;
        func_001CE4B0(o->unk58, 24.0f);
    }
}
