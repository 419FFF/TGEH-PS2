#include "common.h"

/* identical to func_001034A0 (matched), with its names changed by decompdecomp */
typedef struct { int a; float one; int c, d, e, f, g, h; float one2; int i; } T17C;
float sqrtf(float);
int func_00275660(int, void *, int);
void func_00275280(int, void *);
extern char D_002E41C0[];

void func_00103AB0(char *p) {
    T17C *t;
    *(int *)(p + 0x17C) = 0;
    t = (T17C *)(p + 0x17C);
    t->i = 0;
    t->one2 = 1.0f;
    t->one = 1.0f;
    t->c = 0;
    t->d = 0;
    t->e = 0;
    t->f = 0;
    t->g = 0;
    t->h = 0;
}

float func_0028BEE8(float *p) {
    float x = p[0] * p[0];
    float y = p[1] * p[1];
    return sqrtf(x + y);
}

void func_00102EA0(char *p) {
    int r = func_00275660(*(int *)(p + 0x2C), D_002E41C0, 0x18);
    *(int *)(p + 0x110) = r;
    func_00275280(r, p + 0x120);
}

void func_00102E38(float *p) {
    if (*p < 0.0f) *p = *p + 6.283185f;
    if (*p > 6.283185f) *p = *p - 6.283185f;
}
