#include "common.h"

typedef struct { f32 x, y; } SpanVec2;
typedef struct { f32 x, y, z; } SpanVec3;
typedef struct { f32 m[3][4]; SpanVec3 pos; f32 w; } SpanMtx;
typedef struct { SpanVec2 a, b; } SpanSeg;
typedef struct { u8 pad0[0x3C]; s32 type; } SpanEntry;
typedef struct { u8 pad0[0xD0]; u16 flags; } SpanObj;
typedef struct {
    SpanEntry *base; u32 count; s32 max; s32 size; s32 flag;
    s32 a14, a18, a1C, a20;
    f32 f24, f28, f2C, f30;
} SpanList;
extern SpanList D_002DCE08;
extern SpanEntry *D_00327AA8;
extern u32 D_002D9D50;
extern SpanObj **D_002D9D4C;
f32 func_0028BD08(f32 *, f32 *);
void func_0028C990(SpanMtx *);
void func_0028E6D8(SpanMtx *, f32 *, f32 *, f32);
void func_0028BAC8(SpanVec3 *, f32 *, f32 *);
void func_0028C328(SpanVec3 *, f32);
void func_00275300(SpanObj *, s32 *);
void func_002736C0(SpanObj *, SpanMtx *, f32 *, s32);
void func_0028C028(SpanVec2 *);
s32 func_001620A0(SpanEntry *, SpanMtx *, SpanSeg *, s32);
s32 func_00162230(SpanSeg *, SpanVec2 *, SpanVec2 *);
u32 func_00162380(SpanVec2 *, u32);
u32 func_001623F8(SpanVec2 *, u32);
f32 func_00162478(SpanVec2 *, u32);

static inline void span_init(SpanEntry *base, s32 size, s32 max, s32 flag) {
    D_002DCE08.base = base;
    D_002DCE08.flag = flag;
    D_002DCE08.a14 = 0;
    D_002DCE08.a18 = 0;
    D_002DCE08.a1C = 0;
    D_002DCE08.a20 = 0;
    D_002DCE08.max = max;
    D_002DCE08.size = size;
    D_002DCE08.count = 0;
    D_002DCE08.f2C = 0.0f;
    D_002DCE08.f28 = 0.0f;
    D_002DCE08.f24 = 0.0f;
    D_002DCE08.f30 = 0.0f;
}

static inline void span_clear(void) {
    D_002DCE08.base = 0;
    D_002DCE08.a14 = 0;
    D_002DCE08.a18 = 0;
    D_002DCE08.a1C = 0;
    D_002DCE08.a20 = 0;
    D_002DCE08.max = 0;
    D_002DCE08.size = 0;
    D_002DCE08.count = 0;
    D_002DCE08.f2C = 0.0f;
    D_002DCE08.f28 = 0.0f;
    D_002DCE08.f24 = 0.0f;
    D_002DCE08.f30 = 0.0f;
    D_002DCE08.flag = 0;
}

static inline void vec2_set(SpanVec2 *v, f32 x, f32 y) {
    v->x = x;
    v->y = y;
}

f32 func_001625A8(f32 *p1, f32 *p2, f32 *p3, s32 axis) {
    SpanMtx mtx;
    SpanSeg seg;
    SpanSeg seg2;
    f32 ext[3];
    SpanVec2 spans[100];
    SpanVec2 p0[2], p1v[2], n0[2], n1[2], n2[2];
    s32 val;
    f32 dist, depth, apex;
    u32 i, n, count;
    SpanEntry *entries;

    dist = func_0028BD08(p2, p3);
    depth = func_0028BD08(p1, p2) - 30.0f;
    apex = depth * dist / (dist - 30.0f);
    span_init(D_00327AA8, 0x40, 1000, 1);
    func_0028C990(&mtx);
    func_0028E6D8(&mtx, p2, p1, 0.0f);
    func_0028BAC8(&mtx.pos, p1, p2);
    func_0028C328(&mtx.pos, 0.5f);
    ext[0] = 0.0f;
    ext[1] = 0.0f;
    ext[axis] = dist;
    ext[2] = depth * 0.5f;
    for (i = 0; i < D_002D9D50; i++) {
        if (!(D_002D9D4C[i]->flags & 2)) {
            func_00275300(D_002D9D4C[i], &val);
            func_002736C0(D_002D9D4C[i], &mtx, ext, val);
        }
    }
    count = D_002DCE08.count;
    entries = D_002DCE08.base;
    if (count == 0) {
        span_init(0, 0, 0, 0);
        return D_002DCE08.f2C;
    }
    vec2_set(p0, 0.0f, depth);
    vec2_set(p1v, 0.0f, 0.0f);
    vec2_set(n0, 0.0f, 1.0f);
    vec2_set(n1, 0.5f, -1.0f);
    func_0028C028(n1);
    vec2_set(n2, 0.5f, -1.0f);
    func_0028C028(n2);
    mtx.pos.x = p2[0];
    mtx.pos.y = p2[1];
    mtx.pos.z = p2[2];
    n = 0;
    for (i = 0; i < count && n < 50; i++) {
        if (entries[i].type != 0x11
            && func_001620A0(&entries[i], &mtx, &seg, axis)
            && func_00162230(&seg, p0, n0)
            && func_00162230(&seg, p1v, n1)
            && func_00162230(&seg, p1v, n2)) {
            f32 t = seg.a.x / (dist * ((apex - seg.a.y) / apex));
            f32 u;
            if (t < -1.0f) t = -1.0f;
            if (t > 1.0f) t = 1.0f;
            u = seg.b.x / (dist * ((apex - seg.b.y) / apex));
            if (u < -1.0f) u = -1.0f;
            if (u > 1.0f) u = 1.0f;
            if (!(t == -1.0f && u == -1.0f) && !(t == 1.0f && u == 1.0f)) {
                if (u < t) {
                    spans[n].x = u;
                    spans[n].y = t;
                } else {
                    spans[n].x = t;
                    spans[n].y = u;
                }
                n++;
                if (n == 50) {
                    n = func_001623F8(spans, func_00162380(spans, 50));
                }
            }
        }
    }
    span_clear();
    if (n != 0) {
        n = func_001623F8(spans, func_00162380(spans, n));
        if (n != 0) {
            return func_00162478(spans, n);
        }
    }
    return 0.0f;
}
