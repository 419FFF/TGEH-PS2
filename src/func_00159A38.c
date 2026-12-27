#include "common.h"

typedef struct { f32 x, y; } V2_159A38;
typedef struct {
    s8 active; V2_159A38 dir; char padC[0x18]; f32 f24, f28, f2c, f30, f34, f38, f3c, f40, f44;
    char pad48[0x28]; f32 f70, f74;
} A159A38;
typedef struct { f32 x0, y0, x1, y1; V2_159A38 p10, p18; f32 f20; } B159A38;
f32 sqrtf(f32);
f32 func_00101730(f32, f32);
f32 func_00158BA8(V2_159A38 *, V2_159A38 *);

void func_00159A38(A159A38 *a, B159A38 *b)
{
    f32 r;

    a->active = 1;
    a->f28 = b->x0;
    a->f2c = b->y0;
    a->f30 = b->x1;
    a->f34 = b->y1;
    a->f24 = b->f20;
    a->dir.x = a->f30 - a->f28;
    a->dir.y = a->f34 - a->f2c;
    a->f40 = a->dir.x * a->dir.x + a->dir.y * a->dir.y;
    sqrtf(a->f40);
    a->f40 = 100.0f;
    a->dir.x = 1.0f;
    a->dir.y = 0.0f;
    a->f70 = func_00158BA8(&b->p10, &a->dir);
    r = func_00158BA8(&b->p18, &a->dir);
    a->f74 = r;
    a->f44 = func_00101730(r, a->f70);
    a->f38 = b->p10.x;
    a->f3c = b->p10.y;
}
