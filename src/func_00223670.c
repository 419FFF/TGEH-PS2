#include "common.h"

typedef struct { f32 m[4][4]; } Mtx223;
typedef struct { f32 r, g, b, a; } Col223;
typedef struct { f32 x, y, z; } Vec223;
typedef struct { f32 x, y, z, w; } Quad223;
typedef struct { void *obj; char pad4[0x8C]; char param[0x98]; s32 type; char pad12C[4]; } Pole223;
typedef struct { char pad0[0x10]; void *obj; char pad14[0x124]; s32 type; } Slot223;
typedef struct {
    s32 unk0;
    Col223 color;
    Vec223 pos;
    u8 type;
    char pad21[7];
    s32 active;
    void *glow;
    char name[0x20];
} Light223;
typedef struct {
    char pad0[0x10];
    Pole223 poles[26];
    Light223 lights[3];
    char pad1FE0[0xF4];
    Quad223 quad;
} Level223;
typedef struct { char pad0[0x2C]; void *model; } Obj223;

extern Level223 *D_00333F00;
extern Obj223 *D_00320058;
extern char D_002F4ED0[];
extern char D_002F4F60[];
extern char D_002F4F68[];
extern char D_002F4F78[];
extern char D_002F4F90[];
extern char D_002F4FA0[];
extern char D_002F4FB0[];
extern char D_002F4FB8[];
extern char D_002F4FC0[];
extern char D_002F4FC8[];
extern char D_002F4FD0[];
extern char D_002F4FD8[];
extern char D_002F4FE0[];
extern char D_002F4FE8[];
extern char D_002F4FF8[];
extern Obj223 *func_001C8738(char *);
extern void func_00213278(Pole223 *, char *, char *);
extern s32 func_00213388(Pole223 *, char *, Pole223 *);
extern void func_002232F8(void);
extern void func_00223320(void);
extern void func_00275280(void *, Mtx223 *);
extern void *func_00275660(void *, char *, s32);
extern void func_002756A8(void *, s32);
extern s32 func_002C6228(char *, const char *, ...);

static inline void color223(Col223 *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

static inline void vec223(Vec223 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

static inline void quad223(Quad223 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
    d->w = s[3];
}

void func_00223670(void) {
    Mtx223 mtx;
    char name[0x100];
    Level223 *level = D_00333F00;
    s32 i;

    for (i = 0; i < 26; i++) {
        Pole223 *p;
        Slot223 *q;
        Obj223 *o;

        func_002C6228(name, D_002F4F60, i + 1);
        o = func_001C8738(name);
        q = (Slot223 *)((char *)level + i * 0x130);
        q->obj = o;
        p = &level->poles[i];
        if (func_00213388(p, D_002F4F68, p)) {
            func_00213278(p, D_002F4F68, p->param);
            q->type = 0;
        } else if (func_00213388(p, D_002F4F78, p)) {
            func_00213278(p, D_002F4F78, p->param);
            q->type = 1;
        } else if (func_00213388(p, D_002F4F90, p)) {
            func_00213278(p, D_002F4F90, p->param);
            q->type = 2;
        }
    }
    func_00275280(func_00275660(func_001C8738(D_002F4FA0)->model, D_002F4ED0, 0x18), &mtx);
    quad223(&level->quad, mtx.m[3]);
    func_00275280(func_00275660(func_001C8738(D_002F4FB0)->model, D_002F4ED0, 0x18), &mtx);
    color223(&level->lights[0].color, 1.0f, 0.0f, 0.0f, 1.0f);
    vec223(&level->lights[0].pos, mtx.m[3]);
    level->lights[0].type = 0x1B;
    func_002C6228(level->lights[0].name, D_002F4FB8);
    func_00275280(func_00275660(func_001C8738(D_002F4FC0)->model, D_002F4ED0, 0x18), &mtx);
    color223(&level->lights[1].color, 0.0f, 1.0f, 0.0f, 1.0f);
    vec223(&level->lights[1].pos, mtx.m[3]);
    level->lights[1].type = 0x1C;
    func_002C6228(level->lights[1].name, D_002F4FC8);
    func_00275280(func_00275660(func_001C8738(D_002F4FD0)->model, D_002F4ED0, 0x18), &mtx);
    color223(&level->lights[2].color, 0.0f, 0.0f, 1.0f, 1.0f);
    vec223(&level->lights[2].pos, mtx.m[3]);
    level->lights[2].type = 0x1D;
    func_002C6228(level->lights[2].name, D_002F4FD8);
    func_00223320();
    func_002232F8();
    level->lights[0].active = 0;
    level->lights[1].active = 0;
    level->lights[2].active = 0;
    level->lights[0].glow = func_00275660(D_00320058->model, D_002F4FE0, 0);
    level->lights[1].glow = func_00275660(D_00320058->model, D_002F4FE8, 0);
    level->lights[2].glow = func_00275660(D_00320058->model, D_002F4FF8, 0);
    func_002756A8(level->lights[0].glow, 0);
    func_002756A8(level->lights[1].glow, 0);
    func_002756A8(level->lights[2].glow, 0);
}
