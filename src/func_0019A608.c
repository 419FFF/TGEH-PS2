#include "common.h"

typedef struct { f32 r, g, b, a; } Col19B;
typedef struct { f32 u, v; } Uv19B;
typedef struct { int p[4]; u32 colorCount; Col19B *colors; u32 uvCount; Uv19B *uvs; } Mesh19B;
typedef struct { char p[0x2C]; Mesh19B *mesh; } Geo19B;
typedef struct { char p[0x50]; Geo19B *geo; } Obj19B;
typedef struct { int a; Obj19B *obj; } Ent19B;
Ent19B *func_0019AAE0(int, void *);
void func_00275300(int, char **);
f32 sqrtf(f32);

void func_0019A608(char *self)
{
    f32 k;
    char *name;
    Obj19B *o;
    u32 i;
    f32 from, to;

    k = sqrtf(*(f32 *)(self + 8)) / 2500.0f;
    if (k > 1.5f)
        k = 1.5f;
    if (k < 0.1f)
        return;
    func_00275300(*(int *)(*(char **)(self + 4) + 0x2C), &name);
    o = func_0019AAE0(**(int **)(*(int *)((char *)D_0031BEB4.unk0 + 0x2C) + 0x2C), name + 0x30)->obj;
    from = 55.0f;
    to = from;
    for (i = 0; i < o->geo->mesh->uvCount; i++) {
        f32 f = ((f32)i + 1.5f) * 3.0f * 8.0f * k;
        o->geo->mesh->uvs[i].u = f;
        o->geo->mesh->uvs[i].u = f;
    }
    for (i = 0; i < o->geo->mesh->colorCount; i++) {
        f32 t = (f32)i / (f32)o->geo->mesh->colorCount;
        f32 c = from + (to - from) * t;
        o->geo->mesh->colors[i].r = c;
        o->geo->mesh->colors[i].g = c;
        o->geo->mesh->colors[i].b = c;
        o->geo->mesh->colors[i].r /= 255.0f;
        o->geo->mesh->colors[i].g /= 255.0f;
        o->geo->mesh->colors[i].b /= 255.0f;
    }
}
