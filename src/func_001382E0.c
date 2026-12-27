#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[16]; } Mtx;
typedef struct { s32 a; s32 b; s32 c; } Ent;
typedef struct { s32 unk0; Ent ents[200]; s32 pad964; s32 pad968; s32 count; } World;
extern Vec3 D_003006C8;
extern World D_00300B08;
extern void func_0028D7F8(Vec3 *, void *);
extern void func_0028C328(Vec3 *, f32);
extern void func_00275280(s32, Mtx *);
extern s32 func_002736C0(s32, Mtx *, Vec3 *, Mtx *);

static inline void copyVec(Vec3 *d, const Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void copyMtx(Mtx *d, const Mtx *s) {
    d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3];
    d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7];
    d->m[8] = s->m[8]; d->m[9] = s->m[9]; d->m[10] = s->m[10]; d->m[11] = s->m[11];
    d->m[12] = s->m[12]; d->m[13] = s->m[13]; d->m[14] = s->m[14]; d->m[15] = s->m[15];
}

s32 func_001382E0(s32 a0, u8 *a1, u8 *a2)
{
    Mtx m;
    Vec3 pos;
    Vec3 v;
    Mtx m2;
    s32 i;
    World *w;

    copyMtx(&m, (Mtx *)(a1 + 0x10));
    copyVec(&v, &D_003006C8);
    func_0028D7F8(&v, a1 + 0x10);
    copyVec((Vec3 *)&m.m[12], &v);
    copyVec(&pos, (Vec3 *)(a2 + 0xF4));
    func_0028C328(&pos, 1.5f);
    w = &D_00300B08;
    for (i = 0; i != w->count; i++) {
        Ent *e = &w->ents[i];
        if (e->a != 0 && e->b != D_0031BEB4.unk0 && e->b != (s32)a2) {
            func_00275280(e->a, &m2);
            if (func_002736C0(e->a, &m, &pos, &m2)) {
                return 0;
            }
        }
    }
    return 1;
}
