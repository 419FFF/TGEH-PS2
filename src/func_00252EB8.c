#include "common.h"

typedef struct { u8 p0[0x44]; s32 type; f32 ofs[3]; f32 sx; f32 sy; f32 sz; s32 active; } Trig_252EB8;
typedef struct { u8 p0[0x2C]; s32 h; } Obj_252EB8;
typedef struct { u8 p0[0xC]; Obj_252EB8 *obj; s32 p10; Trig_252EB8 *trig; } Zone_252EB8;
void func_00275300(s32, u8 **);
void func_0028BAC8(f32 *, u8 *, f32 *);
void func_0028BC30(f32 *, u8 *, f32 *);
void func_0028D898(f32 *, f32 *, Trig_252EB8 *);
f32 func_0028C000(f32 *);
static inline f32 fab_252EB8(f32 x) { return x >= 0.0f ? x : -x; }

s32 func_00252EB8(Obj_252EB8 *a, Zone_252EB8 *z)
{
    f32 x[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));
    f32 v[4] __attribute__((aligned(16)));
    u8 *m;
    Trig_252EB8 *s = z->trig;
    Obj_252EB8 *o = z->obj;

    if (s->active) {
        func_00275300(o->h, &m);
        func_0028BAC8(w, m + 0x30, s->ofs);
        w[3] = 1.0f;
        func_00275300(a->h, &m);
        func_0028BC30(x, m + 0x30, w);
        func_0028D898(v, x, s);
        switch (s->type) {
        case 2:
            if (func_0028C000(v) < s->sx * s->sx) return 1;
            break;
        case 3:
            if (fab_252EB8(v[0]) < s->sx && fab_252EB8(v[1]) < s->sy && fab_252EB8(v[2]) < s->sz) return 1;
            break;
        case 4:
            if (v[0] * v[0] + v[2] * v[2] < s->sx * s->sx && fab_252EB8(v[1]) < s->sy) return 1;
            break;
        case 1:
            if (fab_252EB8(v[0]) < s->sx && fab_252EB8(v[2]) < s->sy) return 1;
            break;
        case 6: {
            f32 d = v[0] * v[0] + v[2] * v[2];
            if (d < s->sx * s->sx && d >= s->sz * s->sz && fab_252EB8(v[1]) < s->sy) return 1;
            break;
        }
        }
    }
    return 0;
}
