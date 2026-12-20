#include "common.h"

/* identical to func_00245B10 (matched), with its names changed by decompdecomp */
typedef struct { int a; float *p; } SA;
int func_002564D8(float);
void func_001D2F58(int, int);
int func_00245C30(int a0, SA *a1) {
    func_001D2F58(2, func_002564D8(*a1->p));
    return 1;
}

typedef struct { char *a; int b; struct { char pad[0x40]; int v; } *c; int d; float *e; } SE;
int func_002518A8(int);
void func_00102B58(void *, int);
int func_00246418(int a0, SE *a1) {
    char *o = a1->a;
    float *f = (float *)(o + 0x130);
    *(int *)(o + 0x130) = func_002518A8(a1->c->v);
    f[1] = *a1->e;
    func_00102B58(a1->a, 0x3E);
    return 1;
}

typedef struct { char *a; int b; int *c; int d; struct { char pad[0x40]; int v; } *e; int f; float *g; } SF;
int func_00246480(int a0, SF *a1) {
    char *o = a1->a;
    int *f;
    *(int *)(o + 0x130) = (int)(a1->c + 1);
    f = (int *)(o + 0x130);
    f[1] = func_002518A8(a1->e->v);
    ((float *)f)[2] = *a1->g;
    func_00102B58(a1->a, 0x3F);
    return 1;
}

int func_002464E8(int a0, int *a1) {
    func_00102B58((void *)*a1, 0x40);
    return 1;
}
