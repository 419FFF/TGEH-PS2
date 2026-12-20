#include "common.h"

/* identical to func_00243858 (matched), with its names changed by decompdecomp */
extern int D_00326E10;
extern void func_0011EBC0(void *, int);
typedef struct { char pad[0x130]; int a; float b; float c; } Obj;
typedef struct { Obj *o; int p4, p8; int w; int p10; float *x; int p18; float *y; } Arg;
extern void func_00102B58(Obj *, int, Arg *);
int func_002437E8(void) {
    D_00326E10 -= 1;
    return 1;
}
int func_00243800(int unused, Arg *s) {
    s->o->a = s->w + 4;
    s->o->b = *s->x;
    s->o->c = *s->y;
    func_00102B58(s->o, 0x13, s);
    return 1;
}
int func_002455E0(int unused, void **s) {
    func_0011EBC0(*s, 1);
    return 1;
}
int func_00243880(int unused, void **s) {
    func_0011EBC0(*s, 0);
    return 1;
}
