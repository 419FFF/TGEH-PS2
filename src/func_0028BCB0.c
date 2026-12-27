#include "common.h"

typedef struct { int pad0; int unk4; float x; float y; float unk10; } Ent26C;
typedef struct { char pad[0x14]; u32 count; Ent26C *items; } Obj26C;
extern float D_00343700[];
void func_00282988(void);
float sqrtf(float);

void func_0026C1B0(Obj26C *o, u32 i, float x, float y)
{
    if (i < o->count) {
        func_00282988();
        o->items[i].x = x;
        o->items[i].y = y;
        o->items[i].unk4 = 0;
        o->items[i].unk10 = D_00343700[0];
    }
}

void func_0028BC98(int *p)
{
    p[3] = 0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

float func_0028BCB0(float *a, float *b)
{
    float x = a[0] - b[0], y = a[1] - b[1];
    return sqrtf(x * x + y * y);
}

float func_0028BD08(float *a, float *b)
{
    float x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    return sqrtf(x * x + y * y + z * z);
}
