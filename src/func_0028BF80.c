#include "common.h"

typedef struct { int pad0; int unk4; float x; float y; float unk10; } Ent26C;
typedef struct { char pad[0x14]; unsigned int count; Ent26C *items; } Obj26C;
extern float D_00343700;
void func_00282988(Obj26C *, unsigned int, float);
float sqrtf(float);

void func_0026C1B0(Obj26C *o, unsigned int i, float x, float y)
{
    if (i < o->count) {
        func_00282988(o, i, x);
        o->items[i].x = x;
        o->items[i].y = y;
        o->items[i].unk4 = 0;
        o->items[i].unk10 = D_00343700;
    }
}

float func_0028BD70(float *a, float *b)
{
    float x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2], w = a[3] - b[3];
    return sqrtf(x * x + y * y + z * z + w * w);
}

float func_0028BF30(float *a)
{
    return sqrtf(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]);
}

float func_0028BF80(float *a)
{
    return sqrtf(a[0] * a[0] + a[1] * a[1] + a[2] * a[2] + a[3] * a[3]);
}
