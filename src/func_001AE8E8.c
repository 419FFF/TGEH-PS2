#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_1AE;
typedef struct { f32 x, y, z, w; } Vec_1AE;
typedef struct {
    Mtx_1AE mtx; char p40[8]; f32 x; f32 y; f32 z; char p54[4]; f32 h;
} Src_1AE;
typedef struct { Src_1AE *src; char p4[8]; f32 radius; s32 p10; s32 handle; } Entry_1AE;
void func_001AD240(s32, Mtx_1AE *);
void func_001AD440(s32, f32, f32);
void func_0028BA40(Vec_1AE *, Vec_1AE *);
void func_0028BB50(Vec_1AE *, Vec_1AE *);
void func_0028BBF8(Vec_1AE *, Vec_1AE *, Vec_1AE *);
f32 func_0028BF30(Vec_1AE *);
void func_0028C0A0(Vec_1AE *);
void func_0028C328(Vec_1AE *, f32);
void func_0028C990(Mtx_1AE *);
void func_0028D740(Vec_1AE *, Vec_1AE *, Mtx_1AE *);
void func_0028DDA0(Mtx_1AE *, f32);
f32 sqrtf(f32);

static inline s32 ftoi_1AE(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;
    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

static inline s32 round_1AE(f32 f) {
    return ftoi_1AE(f + 0.5f);
}

static inline void copy_1AE(Mtx_1AE *d, Mtx_1AE *s) {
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

void func_001AE8E8(Entry_1AE *e, Vec_1AE *center, s32 unused, Vec_1AE *from, Vec_1AE *to, s32 skip) {
    Mtx_1AE world;
    Vec_1AE step;
    Vec_1AE side;
    Mtx_1AE rot;
    Vec_1AE pos;
    Src_1AE *src;
    s32 count;
    s32 i;

    if (to->x != from->x || to->z != from->z) {
        src = e->src;
        copy_1AE(&world, &src->mtx);
        world.m[3][0] = src->x;
        world.m[3][1] = src->y + src->h;
        world.m[3][2] = src->z;
        func_001AD240(e->handle, &world);
        func_0028BBF8(&step, to, from);
        count = round_1AE(func_0028BF30(&step) / 200.0f + 0.5f);
        func_0028C0A0(&step);
        step.y = 0.0f;
        func_0028C328(&step, 200.0f);
        func_0028C990(&rot);
        func_0028DDA0(&rot, 1.5707964f);
        func_0028D740(&side, &step, &rot);
        if (skip) {
            count--;
            func_0028BA40(from, &step);
        }
        pos.y = e->src->y;
        for (i = 0; i < count; i++) {
            pos.x = from->x;
            pos.z = from->z;
            if (e->radius == 0.0f || sqrtf((pos.x - center->x) * (pos.x - center->x) + (pos.z - center->z) * (pos.z - center->z)) < e->radius) {
                func_001AD440(e->handle, pos.x - world.m[3][0], pos.z - world.m[3][2]);
                func_0028BB50(&pos, &side);
                func_001AD440(e->handle, pos.x - world.m[3][0], pos.z - world.m[3][2]);
            }
            func_0028BA40(from, &step);
        }
    }
}
