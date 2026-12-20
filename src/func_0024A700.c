#include "common.h"

extern int D_002DC818[];
extern int D_00338D18[];
extern int D_0031BF58[];
void func_0026D990(int);
void func_0024D2C0(int, int);
void func_0026D9D0(void);
void func_0024A700(void) {
    if (D_00338D18[D_002DC818[0]] != 0) {
        func_0026D990(D_0031BF58[0]);
        func_0024D2C0(D_00338D18[D_002DC818[0]], 0);
        func_0026D9D0();
        D_002DC818[0] = (D_002DC818[0] + 1) % 4;
    }
}

extern int D_00338BD0[];
char *func_00257300(int, int);
void func_00249348(int a, unsigned short b, unsigned short c) {
    char *p = func_00257300(D_00338BD0[0], 0x54);
    *(int *)(p + 0x4C) = a;
    *(short *)(p + 0x50) = b;
    *(short *)(p + 0x52) = c;
}

typedef struct N { struct N *next; int pad; struct { int a, b, c, id; } *d; } N;
extern N *D_00338BB0[];
extern N *D_00338BC0[];
void *func_002492E0(int id) {
    N *n;
    for (n = D_00338BB0[0]; n; n = n->next)
        if (n->d->id == id) return n->d;
    for (n = D_00338BC0[0]; n; n = n->next)
        if (n->d->id == id) return n->d;
    return 0;
}
