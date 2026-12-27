#include "common.h"

typedef struct { f32 x, y, z; } Vec21C898;
typedef struct { char pad0[0xE8]; Vec21C898 pos; f32 w; f32 h; } Obj21C898;
typedef struct { Obj21C898 *obj; } Ent21C898;
typedef struct { char pad0[0x30]; f32 x; f32 y; } Out21C898;
void func_0028D7F8(Vec21C898 *);
extern f32 D_003326A8[2];
extern f32 D_003326B0[2];
extern s32 D_002DBD54;

static inline void copy21C898(Vec21C898 *d, Vec21C898 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 func_0021C898(Ent21C898 *ent, Out21C898 *out) {
    Vec21C898 v;
    f32 xmin, xmax, ymin, ymax;
    f32 ox, oy;
    s32 r;
    s32 changed;

    copy21C898(&v, &ent->obj->pos);
    func_0028D7F8(&v);
    xmin = D_003326A8[0];
    xmax = D_003326A8[1];
    ymin = D_003326B0[0];
    ymax = D_003326B0[1];
    ox = v.x;
    oy = v.y;
    D_002DBD54 = 0;
    r = 0;
    changed = 0;
    if (v.x < xmin + ent->obj->w) {
        v.x = xmin + ent->obj->w;
        changed = 1;
    }
    if (v.x > xmax - ent->obj->w) {
        v.x = xmax - ent->obj->w;
        changed = 1;
    }
    if (v.y > ymax - ent->obj->h) {
        v.y = ymax - ent->obj->h;
        changed = 1;
        r = 1;
    }
    if (v.y < ymin + ent->obj->h) {
        v.y = ymin + ent->obj->h;
        D_002DBD54 = 1;
        changed = 1;
    }
    if (changed) {
        out->x += v.x - ox;
        out->y += v.y - oy;
    }
    return r;
}
