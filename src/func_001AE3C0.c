#include "common.h"

typedef struct { f32 x, y, z, w; } V1AE;
typedef struct { V1AE p[15]; } Pts1AE;
typedef struct { f32 m[4][4]; } M1AE;
typedef struct { M1AE mtx; char pad40[8]; f32 x48, x4C, x50; s32 x54; f32 x58; } O1AE;
typedef struct { O1AE *obj; s32 pad[4]; s32 x14; } E1AE;
typedef struct { char pad0[0x20]; f32 x20, x24, x28, x2C, x30, x34, x38; } C1AE;
extern Pts1AE D_002EC6D0;
extern void func_001AD240(s32, M1AE *);
extern void func_001AD440(s32, f32, f32);
extern s32 func_001ADDF0(O1AE *, V1AE *, f32);
extern void func_0028B480(f32, f32 *, f32 *);
extern f32 func_0028B798(f32, f32);

static inline s32 ftoi1AE(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 m;
    v.f = f;
    shift = 0x9D - ((v.u & 0x7F800000) >> 23);
    if ((u32)shift >= 0x20) {
        shift = 0x1F;
    }
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        return -m >> shift;
    }
    return m >> shift;
}

static inline s32 cell1AE(f32 v, f32 origin) {
    return ftoi1AE((v - origin) / 200.0f + 0.5f);
}

static inline void copymtx1AE(M1AE *d, M1AE *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void func_001AE3C0(E1AE *entry, C1AE *camera, s32 force) {
    Pts1AE points = D_002EC6D0;
    M1AE world;
    V1AE pos;
    f32 s;
    f32 c;
    s32 cx;
    s32 cz;
    u32 i;

    copymtx1AE(&world, &entry->obj->mtx);
    world.m[3][0] = camera->x30;
    world.m[3][1] = entry->obj->x4C + entry->obj->x58;
    world.m[3][2] = camera->x38;
    cx = cell1AE(world.m[3][0], entry->obj->x48);
    cz = cell1AE(world.m[3][2], entry->obj->x50);
    world.m[3][0] = entry->obj->x48 + cx * 200.0f;
    world.m[3][2] = entry->obj->x50 + cz * 200.0f;
    func_001AD240(entry->x14, &world);
    func_0028B480(func_0028B798(camera->x20, camera->x28), &s, &c);
    for (i = 0; i < 15; i++) {
        pos.x = points.p[i].x * c + points.p[i].z * s;
        pos.z = points.p[i].x * -s + points.p[i].z * c;
        pos.x += world.m[3][0];
        pos.z += world.m[3][2];
        cx = cell1AE(pos.x, entry->obj->x48);
        cz = cell1AE(pos.z, entry->obj->x50);
        pos.x = entry->obj->x48 + cx * 200.0f;
        pos.z = entry->obj->x50 + cz * 200.0f;
        pos.y = entry->obj->x4C;
        if (force || func_001ADDF0(entry->obj, &pos, 100.0f)) {
            func_001AD440(entry->x14, pos.x - world.m[3][0], pos.z - world.m[3][2]);
        }
    }
}
