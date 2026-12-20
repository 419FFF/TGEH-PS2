#include "common.h"

/* identical to func_00240588 (matched), with its names changed by decompdecomp */
extern int func_0026CE08(void *, void *, void *);
extern int func_0026CE30(int);
extern int func_001C7F48(int, char *, char *);
extern int func_001C8008(char *, char *);
extern int func_001C85C8(int, char *);
extern void *func_00240490(int, int);
extern char D_00349768[];

void func_002A7198(int a) {
    func_0026CE30(a);
    func_0026CE08(D_00349768, (void *)a, (void *)a);
}

int func_00240510(int a, int b) {
    char x[128], y[128];
    int t;
    func_001C7F48(b, x, y);
    if (a == 0) a = func_001C8008(x, y);
    t = func_001C85C8(a, y);
    if (t != 0) return (int)func_00240490(a, t);
    return 0;
}
