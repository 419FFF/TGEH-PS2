#include "common.h"

typedef struct { f32 r, g, b, a; } Col19A;
typedef struct { int p[4]; u32 count; Col19A *colors; } Mesh19A;
typedef struct { char p[0x2C]; Mesh19A *mesh; } Geo19A;
typedef struct { char p[0x50]; Geo19A *geo; } Obj19A;
typedef struct { int a; Obj19A *obj; } Ent19A;
extern char D_002EBD28[], D_002EBD40[], D_002EBD58[], D_002EBD70[], D_002EBD88[], D_002EBDA0[];
Ent19A *func_0019AAE0(int, void *);
f32 *func_001C8248(int, char *, int);

void func_0019A358(char *self)
{
    f32 r0 = 255.0f, g0 = 255.0f, b0 = 255.0f;
    f32 r1 = 255.0f, g1 = 255.0f, b1 = 255.0f;
    Ent19A *e;
    Obj19A *o;
    f32 *v;
    f32 t;
    u32 i;

    e = func_0019AAE0(**(int **)(*(int *)((char *)D_0031BEB4.unk0 + 0x2C) + 0x2C), self + 8);
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBD28, 0))) r0 = *v;
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBD40, 0))) g0 = *v;
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBD58, 0))) b0 = *v;
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBD70, 0))) r1 = *v;
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBD88, 0))) g1 = *v;
    if ((v = func_001C8248(*(int *)(self + 4), D_002EBDA0, 0))) b1 = *v;
    o = e->obj;
    for (i = 0; i < o->geo->mesh->count; i++) {
        t = (f32)i / (f32)o->geo->mesh->count;
        o->geo->mesh->colors[i].r = r0 + (r1 - r0) * t;
        o->geo->mesh->colors[i].g = g0 + (g1 - g0) * t;
        o->geo->mesh->colors[i].b = b0 + (b1 - b0) * t;
        o->geo->mesh->colors[i].r /= 255.0f;
        o->geo->mesh->colors[i].g /= 255.0f;
        o->geo->mesh->colors[i].b /= 255.0f;
    }
}
