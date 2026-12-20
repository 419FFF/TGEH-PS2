#include "common.h"

extern int D_00338BD0[];
typedef struct S { char pad[0x4C]; int a; unsigned short b; unsigned short c; } S;
S *func_00257300(int, int);
S *func_00249348(int a, unsigned short b, unsigned short c) {
    S *p = func_00257300(D_00338BD0[0], 0x54);
    p->a = a;
    p->b = b;
    p->c = c;
    return p;
}
