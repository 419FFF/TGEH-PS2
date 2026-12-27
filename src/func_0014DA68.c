#include "common.h"

typedef struct { f32 x, y, z; } Vec3_14D;
typedef struct {
    s32 unk0;
    f32 color[4];
    s32 unk14;
    f32 other[4];
} Tint_14D;
typedef struct {
    char pad0[0x98];
    s32 unk98;
    char pad9C[0x17C - 0x9C];
    Tint_14D tint;
} Loader_14D;
typedef struct {
    char pad0[0x6C];
    Vec3_14D pos;
    f32 idleRange;
    f32 idleMin;
    s32 pad80;
    f32 groundOffset;
    f32 turningRadius;
    f32 tilt;
    f32 chaseRange;
    s32 tiltTracking;
    s32 unk98;
    s32 unk9C;
    char padA0[0x13C - 0xA0];
    void *health;
    char pad140[0x16C - 0x140];
    s32 unk16C;
    s32 pad170;
    s32 strafe;
    s32 pad178;
    s32 noTurn;
    s32 ignoreGround;
} Obj_14D;

extern char D_002E8578[], D_002E8590[], D_002E85A8[], D_002E85C0[], D_002E85D8[], D_002E85F0[];
extern char D_002E8608[], D_002E8620[], D_002E8638[], D_002E8650[], D_002E8668[], D_002E8678[];
extern char D_002E8690[], D_002E86A0[], D_002E86B0[], D_002E86C0[], D_002E86D0[], D_002E86E8[];
extern char D_002E8700[], D_002E8718[], D_002E8728[], D_002E8738[], D_002E8748[], D_002E8758[];
extern char D_002E8768[], D_002E8788[], D_002E87A8[], D_002E87C0[], D_002E87C8[], D_002E87E0[];
extern void *func_001C8248(Loader_14D *, char *, s32);
extern char *func_001C88D0(Loader_14D *, char *);
extern s32 func_00259C20(s32, s32);

static inline void set_14D(Vec3_14D *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void copy_14D(Vec3_14D *d, Vec3_14D *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void init_14D(Tint_14D *t) {
    t->unk0 = 0;
    t->color[0] = 1.0f;
    t->color[1] = 1.0f;
    t->color[2] = 1.0f;
    t->color[3] = 1.0f;
    t->unk14 = 0;
    t->other[0] = 1.0f;
    t->other[1] = 1.0f;
    t->other[2] = 1.0f;
    t->other[3] = 1.0f;
}

void func_0014DA68(Loader_14D *loader, Obj_14D *obj) {
    char *o;
    void *v;
    f32 *r;
    f32 *c;

    *(void **)((char *)obj + 0x24) = func_001C8248(loader, D_002E8578, 0);
    *(void **)((char *)obj + 0x20) = func_001C8248(loader, D_002E8590, 0);
    *(void **)((char *)obj + 0x1C) = func_001C8248(loader, D_002E85A8, 0);
    *(void **)((char *)obj + 0x8) = func_001C8248(loader, D_002E85C0, 0);
    *(void **)((char *)obj + 0xC) = func_001C8248(loader, D_002E85D8, 0);
    *(void **)((char *)obj + 0x10) = func_001C8248(loader, D_002E85F0, 0);
    *(void **)((char *)obj + 0x50) = func_001C8248(loader, D_002E8608, 0);
    *(void **)((char *)obj + 0x4) = func_001C8248(loader, D_002E8620, 0);
    *(void **)((char *)obj + 0x48) = func_001C8248(loader, D_002E8638, 0);
    *(void **)((char *)obj + 0x14) = func_001C8248(loader, D_002E8650, 0);
    *(void **)((char *)obj + 0x2C) = func_001C8248(loader, D_002E8668, 0);
    *(void **)((char *)obj + 0x18) = func_001C8248(loader, D_002E8678, 0);
    *(void **)((char *)obj + 0x54) = func_001C8248(loader, D_002E8690, 0);
    *(void **)((char *)obj + 0x4C) = func_001C8248(loader, D_002E86A0, 0);
    *(void **)((char *)obj + 0x5C) = func_001C8248(loader, D_002E86B0, 0);
    *(void **)((char *)obj + 0x58) = func_001C8248(loader, D_002E86C0, 0);
    *(void **)((char *)obj + 0x38) = func_001C8248(loader, D_002E86D0, 0);
    *(void **)((char *)obj + 0x3C) = func_001C8248(loader, D_002E86E8, 0);
    *(void **)((char *)obj + 0x40) = func_001C8248(loader, D_002E8700, 0);

    o = func_001C88D0(loader, D_002E8718);
    if (o != 0) {
        copy_14D(&obj->pos, (Vec3_14D *)(o + 0x54));
    } else {
        set_14D(&obj->pos, 800.0f, 600.0f, 200.0f);
    }
    v = func_001C8248(loader, D_002E8718, 0);
    if (v != 0) {
        copy_14D(&obj->pos, (Vec3_14D *)v);
    }

    v = func_001C8248(loader, D_002E8728, 0);
    if (v != 0) {
        obj->groundOffset = *(f32 *)v;
    } else {
        obj->groundOffset = 0.0f;
    }

    obj->tiltTracking = 0;
    v = func_001C8248(loader, D_002E8738, 0);
    if (v != 0) {
        obj->tiltTracking = 1;
        obj->tilt = *(f32 *)v;
    }

    r = func_001C8248(loader, D_002E8748, 0);
    if (r != 0) {
        obj->turningRadius = *r;
    } else {
        obj->noTurn = 1;
    }

    v = func_001C8248(loader, D_002E8758, 0);
    if (v != 0) {
        obj->idleRange = ((u32 *)v)[1] - ((u32 *)v)[0];
        obj->idleMin = ((u32 *)v)[0];
    } else {
        obj->idleMin = obj->idleRange = 10.0f;
    }

    *(void **)((char *)obj + 0x30) = func_001C8248(loader, D_002E8768, 0);
    *(void **)((char *)obj + 0x34) = func_001C8248(loader, D_002E8788, 0);

    c = func_001C8248(loader, D_002E87A8, 0);
    if (c != 0) {
        obj->chaseRange = *c;
    } else {
        obj->chaseRange = 0.0f;
    }

    v = func_001C8248(loader, D_002E87C0, 0);
    if (v != 0) {
        obj->strafe = func_00259C20(loader->unk98, *(s32 *)v);
    } else {
        obj->strafe = 0;
    }

    obj->ignoreGround = 0;
    v = func_001C8248(loader, D_002E87C8, 0);
    if (v != 0 && *(f32 *)v == 1.0f) {
        obj->ignoreGround = 1;
    }

    obj->health = func_001C8248(loader, D_002E87E0, 2);
    obj->unk9C = 1;
    obj->unk16C = 0;
    obj->unk98 = 0;
    init_14D(&loader->tint);
}
