#include "common.h"

typedef struct { char pad0[0x2C]; s32 unk2C; f32 ext[4]; f32 pos[3]; } Obj1248A8;
void func_00275300(s32, void **);
void func_0028D7F8(f32 *, void *);
f32 sqrtf(f32);

static inline void copy1248A8(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 abs1248A8(f32 x) { return 0.0f <= x ? x : -x; }

s32 func_001248A8(f32 *p, Obj1248A8 *obj, f32 r, f32 h, f32 *out) {
    f32 v[4];
    void *m;
    f32 ex, ey, ez, len, dx, dz, s, t;

    func_00275300(obj->unk2C, &m);
    copy1248A8(v, obj->pos);
    func_0028D7F8(v, m);
    ez = obj->ext[2];
    ex = obj->ext[0];
    ey = obj->ext[1];
    len = sqrtf(ex * ex + ez * ez);
    if (abs1248A8(p[1] - v[1]) > h + ey)
        return 0;
    dx = p[0] - v[0];
    dz = p[2] - v[2];
    t = r + len;
    s = dx * dx + dz * dz;
    if (s > t * t)
        return 0;
    if (out != 0)
        *out = s;
    return 1;
}
