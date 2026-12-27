#include "common.h"

typedef struct { s32 count; void *items; s32 capacity; s32 active; s32 selected; s32 pad[3]; } L251;
extern L251 D_003390B0;
extern void func_00251958(void);
extern void func_0026E310(void *);
extern void func_00251DE0(s32, f32 *, s32 *);
typedef struct { f32 x, y; } V251;
typedef struct { s32 pad[26]; s32 width; s32 height; s32 u70; f32 scale; } G251;
typedef struct { char p[0xC0]; void *c0, *c4; char p2[8]; void *d0; s32 n; void *d8; char p3[0x1C]; void *f8; } O251;

void func_00251458(void) {
    D_003390B0.count = 0;
    D_003390B0.items = 0;
    D_003390B0.capacity = 0;
    func_00251958();
}

void func_002513D8(O251 *o) {
    s32 i;
    for (i = 0; i != o->n; i++) {
    }
    func_0026E310(o->d8);
    func_0026E310(o->d0);
    func_0026E310(o->c4);
    func_0026E310(o->c0);
    func_0026E310(o->f8);
    func_0026E310(o);
}

void func_00251308(G251 *g, s32 index, V251 *out) {
    s32 x = index % g->width;
    s32 y = index / g->width;
    V251 half;

    half.x = -(f32)(g->width - 1) * 0.5f;
    half.y = -(f32)(g->height - 1) * 0.5f;
    out->x = (half.x + (f32)x) * g->scale;
    out->y = (half.y + (f32)y) * g->scale;
}

s32 func_00251298(s32 p, f32 *in) {
    s32 xy[2];
    func_00251DE0(p, in, xy);
    if (xy[0] < 0 || xy[0] >= ((G251 *)p)->width || xy[1] < 0 || xy[1] >= ((G251 *)p)->height)
        return -1;
    return xy[1] * ((G251 *)p)->width + xy[0];
}
