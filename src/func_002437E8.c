#include "common.h"

extern int D_00326E10[];
typedef struct { int a; float b; float c; } Sub;
typedef struct { char *o; int p4, p8; int w; int p10; float *x; int p18; float *y; } Arg;
extern void func_00102B58(char *, int, Arg *);
int func_002437E8(void) {
    D_00326E10[0] -= 1;
    return 1;
}
int func_00243800(int unused, Arg *s) {
    Sub *q = (Sub *)(s->o + 0x130);
    q->a = s->w + 4;
    q = (Sub *)(s->o + 0x130);
    q->b = *s->x;
    q->c = *s->y;
    func_00102B58(s->o, 0x13, s);
    return 1;
}
