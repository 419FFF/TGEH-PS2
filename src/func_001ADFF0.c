#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V1ADFF0;
typedef struct {
    char pad0[0x44];
    s32 type;
    f32 cx;
    f32 pad4C;
    f32 cz;
    f32 w;
    f32 pad58;
    f32 h;
} S1ADFF0;
typedef struct { f32 x, y, z, w; } R1ADFF0;
extern void func_0028BC30(V1ADFF0 *, void *, f32 *);
extern void func_0028D898(V1ADFF0 *, V1ADFF0 *, void *);
extern void func_0028D5A8(void *, void *);

static inline u32 ftoi1ADFF0(f32 f) {
    union { f32 f; u32 u; } u;
    s32 m, shift;
    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if ((u32)shift >= 32) shift = 31;
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_001ADFF0(S1ADFF0 *self, void *pos, R1ADFF0 *out) {
    V1ADFF0 delta;
    V1ADFF0 local;
    f32 x, z;
    s32 i, j;

    func_0028BC30(&delta, pos, &self->cx);
    func_0028D898(&local, &delta, self);
    i = ftoi1ADFF0(self->w / 200.0f + 0.5f);
    x = (f32)i * 200.0f;
    j = ftoi1ADFF0(self->h / 200.0f + 0.5f);
    z = (f32)j * 200.0f;
    if (out) {
        ((s32 *)out)[0] = 0;
        ((s32 *)out)[1] = 0;
        ((s32 *)out)[2] = 0;
        ((s32 *)out)[4] = 0;
        ((s32 *)out)[5] = 0;
        ((s32 *)out)[6] = 0;
        ((s32 *)out)[8] = 0;
        ((s32 *)out)[9] = 0;
        ((s32 *)out)[10] = 0;
    }
    switch (self->type) {
    case 1:
    case 3:
        if (local.x > 0.0f) {
            if (local.x >= self->w) {
                if (local.z >= self->h) {
                    out[0].x = x; out[0].z = -z; out[1].x = x; out[1].z = z; out[2].x = -x; out[2].z = z;
                } else if (local.z <= -self->h) {
                    out[0].x = -x; out[0].z = -z; out[1].x = x; out[1].z = -z; out[2].x = x; out[2].z = z;
                } else {
                    out[0].x = x; out[0].z = -z; out[1].x = x; out[1].z = z; out[2].x = x; out[2].z = z;
                }
            } else if (local.z >= 0.0f) {
                out[0].x = x; out[0].z = z; out[1].x = -x; out[1].z = z; out[2].x = -x; out[2].z = z;
            } else {
                out[0].x = -x; out[0].z = -z; out[1].x = x; out[1].z = -z; out[2].x = x; out[2].z = -z;
            }
        } else {
            if (local.x <= -self->w) {
                if (local.z >= self->h) {
                    out[0].x = x; out[0].z = z; out[1].x = -x; out[1].z = z; out[2].x = -x; out[2].z = -z;
                } else if (local.z <= -self->h) {
                    out[0].x = -x; out[0].z = z; out[1].x = -x; out[1].z = -z; out[2].x = x; out[2].z = -z;
                } else {
                    out[0].x = -x; out[0].z = z; out[1].x = -x; out[1].z = -z; out[2].x = -x; out[2].z = -z;
                }
            } else if (local.z >= 0.0f) {
                out[0].x = x; out[0].z = z; out[1].x = -x; out[1].z = z; out[2].x = -x; out[2].z = z;
            } else {
                out[0].x = -x; out[0].z = -z; out[1].x = x; out[1].z = -z; out[2].x = x; out[2].z = -z;
            }
        }
        break;
    }
    if (out) {
        func_0028D5A8(&out[0], self);
        func_0028D5A8(&out[1], self);
        func_0028D5A8(&out[2], self);
        out[0].x += self->cx;
        out[0].z += self->cz;
        out[1].x += self->cx;
        out[1].z += self->cz;
        out[2].x += self->cx;
        out[2].z += self->cz;
    }
}
