#include "common.h"

typedef struct { int a, b; float c; } A_12B608;
typedef struct { float x, y, len; int f; } V_12B608;
typedef struct { char pad[0x98]; float x; float y; float z; char pad2[0x340 - 0xA4]; V_12B608 v; int pad3; int k; } P_12B608;
extern A_12B608 *func_001C8248(void *, char *, int);
extern void func_001CE8E0(void *, int, int, int, float, float);
extern float func_0028BEE8(V_12B608 *);
extern void func_0028C308(V_12B608 *, float);
extern void func_00123BF8(void *, void *, void *, int, float);
extern char D_002E6C70[];
extern float D_002D9C6C;
extern float D_003006A8[4];
extern float D_0031BDAC;

void func_0012B608(char *a, P_12B608 *p)
{
    A_12B608 *r = func_001C8248(a, D_002E6C70, 0);
    float t = 0.2f;

    func_001CE8E0(a + 0x64, 2, r->a, r->b, r->c, t);
    p->v.x = p->x;
    p->v.y = p->z;
    p->v.len = func_0028BEE8(&p->v);
    func_0028C308(&p->v, 1.0f / p->v.len);
    p->v.f = 0;
    func_00123BF8(p, a + 0xF4, D_003006A8, 0, t);
    p->k = 0;
    D_002D9C6C = D_0031BDAC;
}
