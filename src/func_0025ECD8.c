#include "common.h"

typedef struct { f32 x, y, z; } Vec25ECD8;
typedef struct { f32 r, g, b, a; } Col25ECD8;
typedef struct { f32 x, y; } Size25ECD8;
typedef struct { f32 c, d, a, b; } Rect25ECD8;
typedef struct {
    u32 posCount;
    Vec25ECD8 *pos;
    u32 velCount;
    Vec25ECD8 *vel;
    u32 colorCount;
    Col25ECD8 *color;
    u32 sizeCount;
    Size25ECD8 *size;
    u32 rectCount;
    Rect25ECD8 *rect;
} Tables25ECD8;
typedef struct {
    Vec25ECD8 pos;
    s32 padC;
    f32 uv[2];
    f32 rect[2];
    Size25ECD8 size;
    s32 pad28[2];
    Vec25ECD8 vel;
    Col25ECD8 color;
    f32 age;
    f32 life;
    u32 seed;
} Particle25ECD8;
typedef struct { s32 a, b; f32 life; f32 speed; f32 speedVar; } Params25ECD8;
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

static inline u32 rand25ECD8(void) {
    u32 r = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (r << 3) | (r >> 29);
    r = D_00346208[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return r;
}
static inline f32 frand25ECD8(void) {
    u32 i = (rand25ECD8() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}

void func_0025ECD8(Particle25ECD8 *o, Tables25ECD8 *e, Params25ECD8 *p) {
    u32 i;
    u32 j;
    f32 s;

    i = rand25ECD8() % e->posCount;
    o->pos.x = e->pos[i].x;
    o->pos.y = e->pos[i].y;
    o->pos.z = e->pos[i].z;
    if (e->velCount == e->posCount) {
        j = i;
    } else {
        j = rand25ECD8() % e->velCount;
    }
    o->vel.x = e->vel[j].x;
    o->vel.y = e->vel[j].y;
    o->vel.z = e->vel[j].z;
    s = p->speed + frand25ECD8() * p->speedVar;
    o->vel.x *= s;
    o->vel.y *= s;
    o->vel.z *= s;
    j = rand25ECD8() % e->colorCount;
    o->color.r = e->color[j].r;
    o->color.g = e->color[j].g;
    o->color.b = e->color[j].b;
    o->color.a = e->color[j].a;
    j = rand25ECD8() % e->sizeCount;
    o->size.x = e->size[j].x;
    o->size.y = e->size[j].y;
    j = rand25ECD8() % e->rectCount;
    o->rect[0] = e->rect[j].c;
    o->rect[1] = e->rect[j].d;
    o->uv[0] = e->rect[j].a;
    o->uv[1] = e->rect[j].b;
    o->age = 0.0f;
    o->life = p->life;
    o->seed = rand25ECD8();
}
