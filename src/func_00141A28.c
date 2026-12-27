#include "common.h"

typedef struct { s32 x, y; } __attribute__((aligned(16))) C141A28;
typedef struct { f32 x, y; } __attribute__((aligned(16))) F2_141A28;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) F3_141A28;
typedef struct { f32 x, y, z; } V3_141A28;
typedef struct { u8 pad0[2]; u8 flags; u8 pad3; } Cell141A28;
typedef struct { s32 unk0; Cell141A28 *cells; } L141A28;
typedef struct { u8 pad0[0x68]; s32 unk68; u8 pad6C[0x44]; f32 unkB0; s32 unkB4; f32 unkB8; } M141A28;
typedef struct { u8 pad0[0x14]; s32 ox, oy; } G141A28;
typedef struct {
    s32 active;
    s32 unk4;
    M141A28 *map;
    s32 size;
    u8 pad10[0x18];
    L141A28 *path;
    u8 pad2C[0xEC];
    u8 unk118[0x4B0];
    s32 unk5C8;
    u8 pad5CC[8];
    V3_141A28 pos;
} O141A28;

extern s32 func_00251298(M141A28 *, s32);
extern void func_002515B0(s32, s32, C141A28 *);
extern s32 func_00251598(s32, C141A28 *);
extern void func_00251308(M141A28 *, s32, F3_141A28 *);
extern f32 func_0028BDF0(F2_141A28 *, F2_141A28 *);
extern s32 func_0011A990(L141A28 *, long, void *, s32);
extern s32 func_0011A880(L141A28 *, void *, s32);

static inline void cpy141A28(V3_141A28 *d, F3_141A28 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline f32 dist141A28(C141A28 *c, s32 x1, s32 y1) {
    F2_141A28 a, b;
    a.x = c->x;
    a.y = c->y;
    b.x = x1;
    b.y = y1;
    return func_0028BDF0(&a, &b);
}
static inline void toLocal141A28(G141A28 *g, C141A28 *out, C141A28 *in) {
    out->x = in->x - g->ox;
    out->y = in->y - g->oy;
}
static inline void toWorld141A28(G141A28 *g, C141A28 *out, C141A28 *in) {
    out->x = in->x + g->ox;
    out->y = in->y + g->oy;
}

s32 func_00141A28(O141A28 *obj, s32 arg1) {
    C141A28 dst, pt, best;
    s32 tile, idx, i, row, col, count;
    Cell141A28 *p;
    f32 bestd, d;

    if (!obj->active) {
        return 3;
    }
    tile = func_00251298(obj->map, arg1);
    if (tile == -1) {
        return 1;
    }
    func_002515B0(obj->map->unk68, tile, &dst);
    toLocal141A28((G141A28 *)&obj->unk4, &pt, &dst);
    if (pt.x < 0 || pt.x >= obj->size || pt.y < 0 || pt.y >= obj->size) {
        return 1;
    }
    bestd = 0.0f;
    func_00251598(obj->size, &pt);
    i = 0;
    idx = -1;
    p = obj->path->cells;
    for (row = 0; row != obj->size; row++) {
        for (col = 0; col != obj->size; col++) {
            if ((p->flags & 0x50) == 0x50) {
                d = dist141A28(&pt, col, row);
                if (bestd < d) {
                    best.x = col;
                    bestd = d;
                    best.y = row;
                    idx = i;
                }
            }
            i++;
            p++;
        }
    }
    if (idx != -1) {
        F3_141A28 out;
        long goal = idx;
        u8 *buf = obj->unk118;
        toWorld141A28((G141A28 *)&obj->unk4, &dst, &best);
        func_00251308(obj->map, func_00251598(obj->map->unk68, &dst), &out);
        out.x += obj->map->unkB0;
        out.z = out.y + obj->map->unkB8;
        out.y = 0.0f;
        cpy141A28(&obj->pos, &out);
        count = func_0011A990(obj->path, goal, buf, 300);
        if (count < 3) {
            return 2;
        }
        obj->unk5C8 = func_0011A880(obj->path, buf, count);
        return 0;
    }
    return 2;
}
