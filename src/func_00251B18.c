#include "common.h"

void func_0028D7F8(float *v, void *m);
typedef struct { int pad0; char *info; int pad8[3]; int x; int y; } Obj251;

void func_00251B18(Obj251 *obj, int *pos, float *out)
{
    int q[2];
    float v[4];
    char *p;

    q[0] = pos[0] + obj->x;
    q[1] = pos[1] + obj->y;
    p = obj->info;
    v[0] = q[0] + 0.5f;
    v[1] = 0.0f;
    v[2] = q[1] + 0.5f;
    v[0] -= *(int *)(p + 0x68) * 0.5f;
    v[2] -= *(int *)(p + 0x6C) * 0.5f;
    v[0] *= *(float *)(p + 0x74);
    v[2] *= *(float *)(p + 0x74);
    func_0028D7F8(v, p + 0x80);
    out[0] = v[0];
    out[1] = v[2];
}
