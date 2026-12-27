#include "common.h"

typedef struct { f32 x, y, z; } V3_192;
typedef struct {
    V3_192 pos;
    V3_192 vel;
    V3_192 d;
    f32 t;
} Part192;
typedef struct { f32 x, y, z; char pad[0x24]; } Out192;
typedef struct { char pad[0x14C]; Out192 *out; } Mdl192;
typedef struct {
    char pad[0xE0];
    f32 e0, e4, e8, ec, f0, f4;
    u32 count;
    Part192 *parts;
    Mdl192 *model;
} Emit192;

extern u32 D_002DA368;
extern u32 D_002DA36C;
extern V3_192 D_0030E5E0[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern void func_0027C240(Mdl192 *, s32, s32);

static inline u32 rot192(u32 x) {
    return (x << 3) | (x >> 29);
}

static inline u32 rand192(void) {
    u32 r;

    r = rot192(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = r;
    D_00346234--;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    D_00346238--;
    if (D_00346238 > 10) {
        D_00346238 = 10;
    }
    return r;
}

static inline f32 bits192(u32 x) {
    union { u32 u; f32 f; } v;

    v.u = x;
    return v.f;
}

static inline f32 frand192(void) {
    return bits192((rand192() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00192F28(Emit192 *self) {
    u32 i;
    u32 j;

    if (++D_002DA36C >= D_002DA368) {
        for (i = 0; i < 10; i++) {
            D_0030E5E0[i].x = D_0030E5E0[i].x * 0.85f + (frand192() * 10.0f + -5.0f) * 0.15f;
            D_0030E5E0[i].y = D_0030E5E0[i].y * 0.85f + (frand192() * 10.0f + -5.0f) * 0.15f;
            D_0030E5E0[i].z = D_0030E5E0[i].z * 0.85f + (frand192() * 10.0f + -5.0f) * 0.15f;
            if (D_0030E5E0[i].x < -5.0f) D_0030E5E0[i].x = -5.0f;
            if (D_0030E5E0[i].y < -5.0f) D_0030E5E0[i].y = -5.0f;
            if (D_0030E5E0[i].z < -5.0f) D_0030E5E0[i].z = -5.0f;
            if (D_0030E5E0[i].x > 5.0f) D_0030E5E0[i].x = 5.0f;
            if (D_0030E5E0[i].y > 5.0f) D_0030E5E0[i].y = 5.0f;
            if (D_0030E5E0[i].z > 5.0f) D_0030E5E0[i].z = 5.0f;
        }
        D_002DA36C = 0;
    }
    for (j = 0; j < self->count; j++) {
        Part192 *p = &self->parts[j];
        Out192 *out = &self->model->out[j];

        p->t += 0.004f;
        if (p->t >= 1.0f) {
            p->pos.x -= p->d.x;
            p->pos.y -= p->d.y;
            p->pos.z -= p->d.z;
            p->vel.x = (self->e0 - self->ec) + self->ec * frand192() * 2.0f;
            p->vel.y = (self->e4 - self->f0) + self->f0 * frand192() * 2.0f;
            p->vel.z = (self->e8 - self->f4) + self->f4 * frand192() * 2.0f;
            p->t = 0.0f;
            p->d.x = p->pos.x - p->vel.x;
            p->d.y = p->pos.y - p->vel.y;
            p->d.z = p->pos.z - p->vel.z;
        }
        out->x = p->pos.x - p->d.x * p->t + D_0030E5E0[i % 10].x;
        out->y = p->pos.y - p->d.y * p->t + D_0030E5E0[i % 10].y;
        out->z = p->pos.z - p->d.z * p->t + D_0030E5E0[i % 10].z;
    }
    func_0027C240(self->model, 0, 1);
}
