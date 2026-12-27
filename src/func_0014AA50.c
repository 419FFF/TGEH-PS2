#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, z; } Vec2f;
typedef struct {
    char pad0[0x5C8];
    s32 state;
    char pad5CC[8];
    Vec3f dir;
} Actor;
typedef struct {
    s32 state;
    char pad4[0x38];
    Actor *actor;
    Vec3f target;
} AI;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0xB8];
    Vec3f pos;
} Player;
void func_00141570(Actor *, Vec3f *);
void func_001415B0(Actor *, Vec3f *);
void func_001414B0(Actor *, s32, s32);
void func_00275300(void *, s32 *);
void func_0028D7F8(Vec3f *, s32);
s32 func_001426B0(Actor *, Vec3f *, Vec3f *, f32);
s32 func_00141A28(Actor *, Vec3f *);
#define PL ((Player *)D_0031BEB4.unk0)
static inline void vcopy(Vec3f *d, Vec3f *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 func_0014AA50(s32 unused, AI *ai) {
    Vec3f *target = &ai->target;
    Vec3f a;
    Vec3f b;
    Vec2f p;
    Vec2f d;
    s32 rot1;
    s32 rot2;

    func_00141570(ai->actor, target);
    func_001415B0(ai->actor, target);
    func_001414B0(ai->actor, 1, 0);
    func_00275300(PL->model, &rot1);
    vcopy(&a, &PL->pos);
    func_0028D7F8(&a, rot1);
    if (func_001426B0(ai->actor, target, &a, 500.0f) == 0) {
        func_00275300(PL->model, &rot2);
        vcopy(&b, &PL->pos);
        func_0028D7F8(&b, rot2);
        p.x = b.x;
        p.z = b.z;
        d.x = ai->actor->dir.x;
        d.z = ai->actor->dir.z;
        if (ai->actor->state < 3) {
            ai->state = 5;
            return 1;
        }
    }
    return func_00141A28(ai->actor, &a) == 0;
}
