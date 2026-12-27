#include "common.h"

typedef struct { float x, y, z, w; } Vec4_170;
typedef struct { float x, y, z; } Vec3_170;
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx_170;
typedef struct { Vec4_170 v[4]; } Tri_170;
typedef struct {
    char pad0[0x13];
    unsigned char unk13;
    unsigned char type;
    char pad15[0x17];
    void *unk2C;
    char pad30[0xB4];
    int shape;
    Vec3_170 pos;
    char box[4];
} Actor_170;
typedef struct { void *obj; Actor_170 *actor; int unk8; } Entry_170;
typedef struct { int unk0; Entry_170 entries[200]; int pad[2]; int count; } World_170;
typedef struct { Actor_170 *actor; void *obj; Tri_170 tri; Vec3_170 pos; } Hit_170;

extern void *D_002DA018;
int func_00265458(Vec4_170 *, Vec4_170 *, void *, Vec4_170 *);
int func_00273758(void *, Vec4_170 *, Vec4_170 *, Vec4_170 *, int, Tri_170 *);
void func_00275280(void *, Mtx_170 *);
float func_0028BE18(Vec4_170 *, Vec4_170 *);
void func_0028D7F8(Vec4_170 *, Mtx_170 *);
void func_0028D898(Vec4_170 *, Vec4_170 *, Mtx_170 *);
void *func_002C5700(void *, int, int);

static inline void copy4(Vec4_170 *d, Vec4_170 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void copy3(Vec3_170 *d, Vec3_170 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

int func_00170B48(Vec4_170 *start, Vec4_170 *target, World_170 *world, Hit_170 *hit, int withActors)
{
    Vec4_170 cur __attribute__((aligned(16)));
    int found = 0;
    int i;

    copy4(&cur, target);
    for (i = 0; i != world->count; i++) {
        if (world->entries[i].obj != 0) {
            if (world->entries[i].obj != D_002DA018) {
                Actor_170 *a = world->entries[i].actor;
                if (a == 0 || (a->type == 1 && a->unk13 != 0xC && a->unk13 != 0x42 && a->unk13 != 0x21 && a->unk13 != 0x24 && a->unk13 != 0xD)) {
                    Mtx_170 mtx;
                    Vec4_170 s __attribute__((aligned(16)));
                    Vec4_170 e __attribute__((aligned(16)));
                    Vec4_170 h __attribute__((aligned(16)));
                    Tri_170 tri __attribute__((aligned(16)));

                    func_00275280(world->entries[i].obj, &mtx);
                    func_0028D898(&s, start, &mtx);
                    func_0028D898(&e, &cur, &mtx);
                    if (func_00273758(world->entries[i].obj, &s, &e, &h, 0, &tri)) {
                        func_0028D7F8(&h, &mtx);
                        found = 1;
                        func_0028D7F8(&tri.v[0], &mtx);
                        func_0028D7F8(&tri.v[1], &mtx);
                        func_0028D7F8(&tri.v[2], &mtx);
                        copy3((Vec3_170 *)&cur, (Vec3_170 *)&h);
                        hit->tri = tri;
                        hit->actor = world->entries[i].actor;
                        hit->obj = world->entries[i].obj;
                    }
                }
            }
        } else {
            int moving = 0;
            if (world->entries[i].actor->type == 2)
                moving = 1;
            if (withActors && world->entries[i].actor->type == 4)
                moving = 1;
            if (moving) {
                Vec4_170 h2 __attribute__((aligned(16)));
                Mtx_170 mtx2;
                Vec4_170 s2 __attribute__((aligned(16)));
                Vec4_170 e2 __attribute__((aligned(16)));
                Vec4_170 center __attribute__((aligned(16)));

                func_00275280(world->entries[i].actor->unk2C, &mtx2);
                copy3((Vec3_170 *)&center, &world->entries[i].actor->pos);
                func_0028D7F8(&center, &mtx2);
                copy4((Vec4_170 *)mtx2.m[3], &center);
                func_0028D898(&s2, start, &mtx2);
                func_0028D898(&e2, &cur, &mtx2);
                if (world->entries[i].actor->shape < 5) {
                    if (world->entries[i].actor->shape >= 3) {
                        if (func_00265458(&s2, &e2, world->entries[i].actor->box, &h2)) {
                            if (!(func_0028BE18(&s2, &e2) < 0.25f)) {
                                func_0028D7F8(&h2, &mtx2);
                                found = 1;
                                copy3((Vec3_170 *)&cur, (Vec3_170 *)&h2);
                                func_002C5700(&hit->tri, 0, 0x40);
                                hit->actor = world->entries[i].actor;
                                hit->obj = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    copy3(&hit->pos, (Vec3_170 *)&cur);
    return found;
}
