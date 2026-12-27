#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 x, y, z, w; } Vec4 __attribute__((aligned(16)));
typedef struct { Vec4 r[3]; Vec4 pos; } Mtx;
typedef struct { char pad0[0x1C]; Vec3 pos; } Source;
typedef struct { char pad0[0x2C]; s32 handle; } Obj;
typedef struct { char pad0[0x78]; Source *source; Obj *object; Obj *parent; char pad84[0x34]; s32 sound; char padBC[0x28]; Vec3 pos; s32 path; } Emitter;
s32 func_0024B0E8(Source *, s32);
void func_00275280(s32, Mtx *);
void func_00275300(s32, char **);
f32 func_00275F78(s32, char *, s32);
void func_00275860(s32, Vec4 *, s32, f32);
void func_0028D740(Vec4 *, Vec3 *, Mtx *);
extern Obj *D_002DC7F8[];
extern Obj *D_00320058[];
extern s32 D_00338C0C[];

static inline void copyVec(Vec3 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void func_0024C548(Emitter *e) {
    Mtx mtx;
    Vec4 out;
    char *frame;
    f32 dist;

    if (func_0024B0E8(e->source, 8)) {
        func_00275280(D_00338C0C[0], &mtx);
        copyVec(&e->source->pos, &mtx.pos.x);
        copyVec(&e->pos, &mtx.pos.x);
    } else if (e->parent) {
        func_00275280(e->parent->handle, &mtx);
        copyVec(&e->pos, &mtx.pos.x);
    } else if (e->path) {
        func_00275300(D_002DC7F8[0]->handle, &frame);
        func_00275280(e->sound, &mtx);
        dist = func_00275F78(e->path + 4, frame + 0x30, 10);
        func_00275860(e->path + 4, &mtx.pos, 0, dist);
        copyVec(&e->pos, &mtx.pos.x);
    } else if (e->object == D_00320058[0]) {
        copyVec(&e->pos, &e->source->pos.x);
    } else {
        func_00275280(e->object->handle, &mtx);
        func_0028D740(&out, &e->source->pos, &mtx);
        copyVec(&e->pos, &out.x);
    }
}
