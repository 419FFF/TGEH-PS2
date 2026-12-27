#include "common.h"

typedef struct { f32 x, y, z; } Vec_10EE50;
typedef struct { f32 r, g, b, a; } Col_10EE50;
typedef struct {
    s32 flags; f32 scale[3]; Vec_10EE50 dir, dirRand; f32 vel, velRand, life, lifeRand; Col_10EE50 color[3];
    f32 startSize, midSize, endSize, f74, f78, f7c, f80;
} Params_10EE50;
typedef struct { char pad0[0x110]; void *emitter; } Obj_10EE50;
extern char D_002E4C28[], D_002E4C38[], D_002E4C48[], D_002E4C60[], D_002E4C78[], D_002E4C88[], D_002E4CA0[], D_002E4CA8[], D_002E4CB8[], D_002E4CC8[], D_002E4CD0[], D_002E4CD8[], D_002E4CE8[], D_002E4CF0[];
void *func_001C8248(Obj_10EE50 *, char *, s32);
void *func_002C5700(void *, s32, u32);
void func_0025DA48(void *, Params_10EE50 *);
void func_002573C0(void *, s32, s32, u32, f32);

static inline void setVec_10EE50(Vec_10EE50 *d, Vec_10EE50 *s) {
    d->x = s->x; d->y = s->y; d->z = s->z;
}
static inline void setCol_10EE50(Col_10EE50 *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r; c->g = g; c->b = b; c->a = a;
}

void func_0010EE50(Obj_10EE50 *obj) {
    Params_10EE50 p;
    f32 time;

    func_002C5700(&p, 0, sizeof(p));
    time = *(f32 *)func_001C8248(obj, D_002E4C28, 0);
    p.scale[0] = p.scale[1] = p.scale[2] = *(f32 *)func_001C8248(obj, D_002E4C38, 0);
    setVec_10EE50(&p.dir, func_001C8248(obj, D_002E4C48, 0));
    setVec_10EE50(&p.dirRand, func_001C8248(obj, D_002E4C60, 0));
    p.vel = *(f32 *)func_001C8248(obj, D_002E4C78, 0);
    p.velRand = *(f32 *)func_001C8248(obj, D_002E4C88, 0);
    p.life = *(f32 *)func_001C8248(obj, D_002E4CA0, 0);
    p.lifeRand = *(f32 *)func_001C8248(obj, D_002E4CA8, 0);
    setCol_10EE50(&p.color[0], 1.0f, 1.0f, 1.0f, 1.0f);
    setCol_10EE50(&p.color[1], 1.0f, 1.0f, 1.0f, 1.0f);
    setCol_10EE50(&p.color[2], 1.0f, 1.0f, 1.0f, 1.0f);
    p.color[0].a = *(f32 *)func_001C8248(obj, D_002E4CB8, 0);
    p.color[1].a = *(f32 *)func_001C8248(obj, D_002E4CC8, 0);
    p.color[2].a = *(f32 *)func_001C8248(obj, D_002E4CD0, 0);
    p.startSize = *(f32 *)func_001C8248(obj, D_002E4CD8, 0);
    p.midSize = *(f32 *)func_001C8248(obj, D_002E4CE8, 0);
    p.endSize = *(f32 *)func_001C8248(obj, D_002E4CF0, 0);
    p.f74 = 0.0f;
    p.f78 = 0.0f;
    p.f7c = 1.0f;
    p.f80 = 1.0f;
    func_0025DA48(obj->emitter, &p);
    if (time == 0.0f) {
        func_002573C0(obj->emitter, 1, 0, 1, 0.0f);
    } else {
        func_002573C0(obj->emitter, 1, 0, (u32)time, 0.0f);
    }
}
