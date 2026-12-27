#include "common.h"

typedef struct { s32 x, y; } IVec2_141;
typedef struct { f32 x, y; } Vec2_141;
typedef struct { f32 x, y, z; } Vec3_141;
typedef struct {
    char pad0[0x68];
    s32 width;
    s32 height;
    char pad70[4];
    f32 cellSize;
    char pad78[0xC4 - 0x78];
    u8 *flags;
} Grid_141;
typedef struct { s32 unk0; Grid_141 *grid; s32 width; char padC[8]; IVec2_141 origin; } Map_141;
typedef struct { u8 unk0, unk1, flags, unk3; } Cell_141;
typedef struct { s32 unk0; Cell_141 *cells; } Nav_141;
typedef struct {
    s32 active;
    Map_141 map;
    char pad20[8];
    Nav_141 *nav;
    char pad2C[0x118 - 0x2C];
    s32 cells[300];
    s32 count;
    char pad5CC[8];
    Vec3_141 target;
} Path_141;

extern void func_00251D88(Map_141 *, Vec3_141 *, IVec2_141 *);
extern s32 func_0011A990(Nav_141 *, s32, s32 *, s32);
extern s32 func_0011A880(Nav_141 *, s32 *, s32);
extern s32 func_00251598(s32, IVec2_141 *);
extern void func_00251B18(Map_141 *, IVec2_141 *, Vec2_141 *);
extern f32 func_0028BE18(Vec3_141 *, Vec3_141 *);
extern void func_002515B0(s32, s32, IVec2_141 *);

static inline void toGlobal_141(Map_141 *m, IVec2_141 *c, IVec2_141 *out) {
    out->x = c->x + m->origin.x;
    out->y = c->y + m->origin.y;
}

static inline s32 blocked_141(Grid_141 *g, IVec2_141 *c) {
    s32 f;
    if (c->x == 0 || c->x == g->width - 1 || c->y == 0 || c->y == g->height - 1) {
        return 1;
    }
    f = g->flags[func_00251598(g->width, c)] & 4;
    return f != 0;
}

static inline void set_141(Vec3_141 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void copy_141(Vec3_141 *d, Vec3_141 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline f32 len2_141(f32 x, f32 y) { return x * x + y * y; }
static inline void clamp_141(s32 *v, s32 lo, s32 hi) {
    if (*v < lo) {
        *v = lo;
    } else if (*v > hi) {
        *v = hi;
    }
}

static inline s32 ftoi_141(f32 f) {
    union { f32 f; u32 u; } u;
    s32 shift, m;
    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if ((u32)shift >= 32) {
        shift = 31;
    }
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

s32 func_00141F60(Path_141 *path, Vec3_141 *pos, f32 radius) {
    IVec2_141 cell;
    IVec2_141 global;
    Vec3_141 snapped;
    Vec2_141 centre;
    IVec2_141 c;
    s32 n, minX, maxX, minY, maxY, x, y, index, rowSpan, best, len;
    f32 bestDist;

    if (!path->active) {
        return 3;
    }
    func_00251D88(&path->map, pos, &cell);
    if (cell.x >= 0 && cell.x < path->map.width && cell.y >= 0 && cell.y < path->map.width) {
        len = func_0011A990(path->nav, cell.y * path->map.width + cell.x, path->cells, 300);
        if (len) {
            toGlobal_141(&path->map, &cell, &global);
            if (blocked_141(path->map.grid, &global)) {
                func_00251B18(&path->map, &cell, &centre);
                snapped.x = centre.x;
                snapped.z = centre.y;
                snapped.y = pos->y;
            } else {
                set_141(&snapped, pos->x, pos->y, pos->z);
            }
            if (func_0028BE18(pos, &snapped) <= radius * radius) {
                len = func_0011A880(path->nav, path->cells, len);
                if (len == 1) {
                    path->count = 2;
                    path->cells[1] = path->cells[0];
                } else {
                    path->count = len;
                }
                copy_141(&path->target, &snapped);
                return 0;
            }
        }
    }

    n = ftoi_141(radius / path->map.grid->cellSize + 0.5f) + 1;
    minX = cell.x - n;
    maxX = cell.x + n;
    minY = cell.y - n;
    maxY = cell.y + n;
    clamp_141(&minX, 0, path->map.width - 1);
    clamp_141(&maxX, 0, path->map.width - 1);
    clamp_141(&minY, 0, path->map.width - 1);
    clamp_141(&maxY, 0, path->map.width - 1);

    bestDist = radius * radius;
    rowSpan = maxX - minX + 1;
    best = -1;
    index = minY * path->map.width + minX;
    for (y = minY; y != maxY + 1; y++) {
        for (x = minX; x != maxX + 1; x++) {
            if ((path->nav->cells[index].flags & 0x50) == 0x50) {
                f32 d;

                c.x = x;
                c.y = y;
                func_00251B18(&path->map, &c, (Vec2_141 *)&global);
                d = len2_141(((Vec2_141 *)&global)->x - pos->x, ((Vec2_141 *)&global)->y - pos->z);
                if (d < bestDist) {
                    best = index;
                    bestDist = d;
                }
            }
            index++;
        }
        index += path->map.width - rowSpan;
    }
    if (best != -1) {
        len = func_0011A990(path->nav, best, path->cells, 300);
        if (len) {
            func_002515B0(path->map.width, best, (IVec2_141 *)&snapped);
            func_00251B18(&path->map, (IVec2_141 *)&snapped, (Vec2_141 *)&global);
            path->target.x = ((Vec2_141 *)&global)->x;
            path->target.z = ((Vec2_141 *)&global)->y;
            path->count = func_0011A880(path->nav, path->cells, len);
            return 0;
        }
    }
    return 2;
}
