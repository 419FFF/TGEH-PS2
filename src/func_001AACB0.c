#include "common.h"

typedef struct { s32 x, y, z; } IV3;
typedef struct { s32 a, b, c, d, e; } IV5;
typedef struct { s32 f0; u32 col; IV5 v; u8 pad[0xC]; } Part;
typedef struct {
    s16 count; char pad2[2]; u8 f4; char pad5[3]; IV3 v; u8 r, g, b; char pad17; Part *parts; s32 f1C; char pad20[8];
} Emit;
typedef struct {
    s16 count; s16 n; f32 f4; f32 f8; s32 fC; s32 f10; f32 f14; s32 f18; Emit *emit; s32 f20; s32 f24;
    char pad28[8]; s32 f30; s32 f34; s32 f38; s32 f3C;
} Eff;
typedef struct {
    u16 count; u16 pad2; f32 f4; u32 colA; u32 colB; f32 f10; f32 f14; s32 n; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; s32 f30; s32 f34;
} Src;
typedef struct Node { Eff *obj; struct Node *next; } Node;
extern Eff *func_001AAC00(s32);
extern void *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, u32);
extern Node *D_002DA3E4;
extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rotl3(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rnd(void) {
    u32 v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 frnd(void) {
    u32 i = (rnd() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}
static inline void zero(IV3 *v) { v->x = 0; v->y = 0; v->z = 0; }
static inline void zero5(IV5 *v) { v->a = 0; v->b = 0; v->c = 0; v->d = 0; v->e = 0; }
static inline void *alloc0(s32 size) {
    void *m = func_0026DD50(size, 1, 1);
    return m;
}

Eff *func_001AACB0(Src *s) {
    Eff *d;
    s32 i;
    s32 j;

    d = func_001AAC00(s->f34);
    d->emit = alloc0(s->n * sizeof(Emit));
    func_002C5700(d->emit, 0, s->n * sizeof(Emit));
    d->n = s->n;
    for (i = 0; i < d->n; i++) {
        Emit *e = &d->emit[i];
        d->count = s->count;
        e->parts = func_0026DD50(d->count * sizeof(Part), 1, 1);
        e->f4 = 0;
        e->count = 0;
        if (e->parts != 0) {
            Part *p;
            f32 t;
            zero(&e->v);
            p = e->parts;
            for (j = 0; j < d->count; j++) {
                zero5(&p->v);
                p->f0 = 0;
                p++;
            }
            t = frnd();
            e->r = (f32)((s->colA & 0xFF0000) >> 16) * t + (f32)((s->colB & 0xFF0000) >> 16) * (1.0f - t);
            e->g = (f32)((s->colA & 0xFF00) >> 8) * t + (f32)((s->colB & 0xFF00) >> 8) * (1.0f - t);
            e->b = (f32)(s->colA & 0xFF) * t + (f32)(s->colB & 0xFF) * (1.0f - t);
            p = e->parts;
            for (j = 0; j < d->count; j++) {
                p->col = (e->r << 16) + (e->g << 8) + e->b + 0xFF000000;
                p++;
            }
            e->f1C = 0;
        }
    }
    d->f30 = s->f24;
    d->f4 = s->f4;
    d->f20 = s->f20;
    d->f34 = s->f28;
    d->f8 = s->f10;
    d->f38 = s->f2C;
    d->f3C = s->f30;
    d->f14 = s->f14;
    d->f24 = s->f1C;
    d->fC = 0;
    d->f10 = 0;
    if (D_002DA3E4 == 0) {
        D_002DA3E4 = func_0026DD50(8, 1, 1);
        D_002DA3E4->next = 0;
    } else {
        Node *n = func_0026DD50(8, 1, 1);
        n->next = D_002DA3E4;
        D_002DA3E4 = n;
    }
    D_002DA3E4->obj = d;
    return d;
}
