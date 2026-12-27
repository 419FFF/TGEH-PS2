#include "common.h"

extern char D_0032F8E0[];
extern int D_0032F980[];
void func_00212D18(void *, int, int);
float func_001CE968(int);
void func_0026CE08(void *, void *, void *);
void func_0026CE30(void *);
void func_002A5D78(void *);
void func_002A7910(int);
extern char D_00349FB0[];

void func_00212A60(int arg0, int arg1)
{
    char *p = D_0032F8E0;
    float t;
    unsigned int n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(int *)(p + 0xB4) + 0x64);
    n = *(unsigned int *)(*(char **)(p + 0x140) + 4);
    if ((float)n <= t) {
        D_0032F980[0] = arg1;
    }
}

typedef struct { char pad[0xC]; int unkC; } Sub_2A68B8;
typedef struct { char pad0[0x10]; int active; char pad14[8]; Sub_2A68B8 *sub; } Obj_2A68B8;

void func_002A68B8(Obj_2A68B8 *obj)
{
    if (obj->active) {
        obj->active = 0;
        func_002A7910(obj->sub->unkC);
        func_002A5D78(obj);
        func_0026CE30(obj);
        func_0026CE08(D_00349FB0, obj, obj);
    }
}

typedef struct { char pad0[0xC]; int flags; char pad10[8]; int type; char pad1C[0x50]; float value; } Obj_2A69C0;

void func_002A69C0(Obj_2A69C0 *obj, float value)
{
    if (obj->value != value) {
        if (value > 1.0f) value = 1.0f;
        if (value < 0.0f) value = 0.0f;
        obj->value = value;
        if (obj->type == 0) {
            obj->flags |= 0x40;
        }
    }
}

typedef struct { int a, b; } Pair_2A7D58;
Pair_2A7D58 *func_0026DD50(int, int, int);

Pair_2A7D58 *func_002A7D58(int x)
{
    Pair_2A7D58 *p = func_0026DD50(8, 1, 0);
    p->a = x;
    p->b = 0;
    return p;
}
