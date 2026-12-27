#include "common.h"

typedef struct { f32 x, y, z; } V21A960;
typedef struct {
    s32 unk0;
    s32 model;
    char pad8[8];
    f32 mtx[12];
    V21A960 pos;
    char pad4C[0x90 - 0x4C];
    V21A960 vel;
    f32 angle;
    s32 state;
} S21A960;
typedef struct {
    char pad0[0x20];
    void *sfx;
    char pad24[0x7A0 - 0x24];
    S21A960 s;
    char pad844[0xB24 - 0x844];
    f32 floorY;
    char padB28[0xC00 - 0xB28];
    f32 count;
} G21A960;
extern G21A960 *D_00332534;
extern V21A960 D_003324E0;
extern char D_002F4368[];
void func_00212E00(f32 *, s32);
void func_0021B5F0(void);
void func_0024D2C0(void *, s32);
void *func_0024DC88(void *, char *);
void func_002751D8(s32);
void func_0028BA40(V21A960 *, V21A960 *);
void func_0028DE50(f32 *, f32);
void func_0028DF00(f32 *, f32, f32, f32);

static __inline__ void copy21A960(V21A960 *d, V21A960 *src) {
    d->x = src->x;
    d->y = src->y;
    d->z = src->z;
}

void func_0021A960(void) {
    G21A960 *g = D_00332534;
    S21A960 *s = &g->s;
    s32 reset = 0;

    switch (s->state) {
    case 0:
        copy21A960(&g->s.pos, &D_003324E0);
        reset = 1;
        func_0028DF00(g->s.mtx, 0.0f, 0.0f, 0.0f);
        break;
    case 1:
        func_0028BA40(&g->s.pos, &g->s.vel);
        break;
    case 2:
        break;
    case 3:
        s->vel.x *= 0.98f;
        s->vel.y += -6.0f;
        func_0028BA40(&g->s.pos, &g->s.vel);
        func_0028DE50(g->s.mtx, s->angle);
        if (s->pos.y < g->floorY) {
            func_0024D2C0(func_0024DC88(D_00332534->sfx, D_002F4368), 0);
            g->count += 1.0f;
            s->state = 0;
            func_0021B5F0();
        }
        break;
    }
    func_00212E00(s->mtx, s->model);
    if (reset) {
        func_002751D8(s->model);
    }
}
