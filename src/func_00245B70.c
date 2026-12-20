#include "common.h"

/* identical to func_00245A80 (matched), with its names changed by decompdecomp */
typedef struct { int a; float *p; } SA;
int func_002564D8(float);
void func_001D2F58(int, int);
int func_00245B70(int a0, SA *a1) {
    func_001D2F58(1, func_002564D8(*a1->p));
    return 1;
}

extern char D_002F7148[];
typedef struct { char pad[0x2C]; struct { char pad[0x2C]; int *q; } *c; } SB;
typedef struct { SB *b; } SC;
typedef struct { char pad[0x110]; } SD;
extern char *func_001C8738(char *);
void func_00275280(void *, void *, void *, void *);
void func_001E7D20(int, int);
int func_00246310(int a0, SC *a1) {
    SB *b = a1->b;
    char *r = func_001C8738(D_002F7148);
    char *t = *(char **)(r + 0x110);
    *(int *)(t + 0xDA0) = *b->c->q;
    func_00275280(b->c, t + 0xD60, t, b);
    func_001E7D20(5, 0);
    return 1;
}

void func_001EFD00(int);
void func_00246390(int a0, int *a1) {
    func_001EFD00(a1[1]);
}

typedef struct { char *a; int b; int c; float *d; } SE;
int func_002518A8(int);
void func_00102B58(void *, int);
int func_002463B0(int a0, SE *a1) {
    char *o = a1->a;
    float *f = (float *)(o + 0x130);
    *(int *)(o + 0x130) = func_002518A8(*(int *)(*(char **)&a1->c - 0 + 0x40 - 0));
    f[1] = *a1->d;
    func_00102B58(a1->a, 0x3D);
    return 1;
}
