#include "common.h"

typedef struct { f32 x, y, z, w; } V170F38 __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } P170F38;
typedef struct { f32 x, z; } D170F38;
typedef struct { f32 m[4][4]; } M170F38 __attribute__((aligned(16)));
typedef struct { M170F38 mtx; V170F38 size; V170F38 unk50; } B170F38;
typedef struct {
    u8 pad0[0x14];
    u8 type;
    u8 pad15[0x17];
    void *node;
    u8 pad30[0xB4];
    s32 shape;
    P170F38 center;
    P170F38 size;
} I170F38;
typedef struct { s32 unk0; void *node; I170F38 *item; } E170F38;
typedef struct { E170F38 entries[201]; s32 count; } G170F38;
typedef struct { u8 pad0[0x30]; P170F38 pos; } Ball170F38;
typedef struct { void *owner; E170F38 *entry; } H170F38 __attribute__((aligned(16)));
typedef void (*C170F38)(H170F38 *);
typedef union {
    struct {
        M170F38 mtx;
        H170F38 meshHit;
        V170F38 center;
        B170F38 box;
        H170F38 boxHit;
    } box;
    struct {
        V170F38 pos;
        V170F38 center;
        M170F38 mtx;
        D170F38 diff;
        H170F38 hit;
    } cyl;
} W170F38;
void func_00275280(void *, M170F38 *);
s32 func_002736C0(void *, Ball170F38 *, P170F38 *, M170F38 *);
void func_0028D7F8(V170F38 *, M170F38 *);
s32 func_00265010(Ball170F38 *, P170F38 *, B170F38 *);
f32 func_0028BEE8(D170F38 *);
f32 sqrtf(f32);

static inline void vcopy170F38(V170F38 *d, P170F38 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void mcopy170F38(M170F38 *d, M170F38 *s)
{
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

static inline void report170F38(C170F38 cb, H170F38 *info, void *owner, G170F38 *group, s32 i)
{
    info->entry = &group->entries[i];
    info->owner = owner;
    cb(info);
}

static inline f32 abs170F38(f32 x)
{
    return x >= 0.0f ? x : -x;
}

s32 func_00170F38(void *owner, Ball170F38 *ball, P170F38 *vel, G170F38 *group, C170F38 callback)
{
    W170F38 w;
    s32 hit = 0;
    s32 i;

    for (i = 0; i != group->count; i++) {
        if (!hit && group->entries[i].item != 0) {
            if (group->entries[i].item->type == 3) {
                func_00275280(group->entries[i].node, &w.box.mtx);
                if (func_002736C0(group->entries[i].node, ball, vel, &w.box.mtx)) {
                    if (callback) {
                        report170F38(callback, &w.box.meshHit, owner, group, i);
                    }
                    hit = 1;
                }
            }
            if (group->entries[i].item->type == 4) {
                if (group->entries[i].item->shape == 3) {
                    func_00275280(group->entries[i].item->node, &w.box.mtx);
                    vcopy170F38(&w.box.center, &group->entries[i].item->center);
                    func_0028D7F8(&w.box.center, &w.box.mtx);
                    w.box.mtx.m[3][0] = w.box.center.x;
                    w.box.mtx.m[3][1] = w.box.center.y;
                    w.box.mtx.m[3][2] = w.box.center.z;
                    mcopy170F38(&w.box.box.mtx, &w.box.mtx);
                    vcopy170F38(&w.box.box.size, &group->entries[i].item->size);
                    if (func_00265010(ball, vel, &w.box.box)) {
                        if (callback) {
                            report170F38(callback, &w.box.boxHit, owner, group, i);
                        }
                        hit = 1;
                    }
                }
                if (group->entries[i].item->shape == 4) {
                    f32 dy, r, len, rad;

                    vcopy170F38(&w.cyl.pos, &ball->pos);
                    vcopy170F38(&w.cyl.center, &group->entries[i].item->center);
                    func_00275280(group->entries[i].item->node, &w.cyl.mtx);
                    func_0028D7F8(&w.cyl.center, &w.cyl.mtx);
                    dy = w.cyl.center.y - w.cyl.pos.y;
                    w.cyl.diff.x = w.cyl.center.x - w.cyl.pos.x;
                    w.cyl.diff.z = w.cyl.center.z - w.cyl.pos.z;
                    dy = abs170F38(dy);
                    r = vel->x * vel->x + vel->z * vel->z;
                    r = sqrtf(r);
                    rad = group->entries[i].item->size.x;
                    len = func_0028BEE8(&w.cyl.diff) - r - rad;
                    if (dy - vel->y - group->entries[i].item->size.y < 0.0f) {
                        if (len < 0.0f) {
                            hit = 1;
                            if (callback) {
                                report170F38(callback, &w.cyl.hit, owner, group, i);
                            }
                        }
                    }
                }
            }
        }
    }
    return hit;
}
