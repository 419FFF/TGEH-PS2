#include "common.h"

extern int func_0026CE08(void *, void *, void *);
extern int func_0026CE30(void *);
extern int func_002C5700(void *, int, int);
extern int func_001C7F48(int, char *, char *);
extern int func_001C8008(char *, char *);
extern int func_001C85C8(int, char *);
extern int func_0027C4A0(int, int);
extern char D_00338B70[], D_00338B80[];
extern char *D_00338B80p[];
extern int D_002DC798[];
extern unsigned D_002DC79C[];

void func_00240588(int a) {
    func_0026CE30(0);
    func_0026CE08(D_00338B80, (void *)a, (void *)a);
}

void *func_00240490(int a, int b) {
    char *p = *(char **)D_00338B80;
    func_0026CE30(p);
    func_002C5700(p, 0, 0x4E8);
    *(int *)(p + 0xC) = a;
    *(int *)(p + 0x10) = b;
    *(int *)(p + 0x18) = 0;
    *(char *)(p + 0x15) = 0;
    func_0026CE08(D_00338B70, p, p);
    return p;
}

int func_00240510(int a, int b) {
    char x[128], y[128];
    int t;
    func_001C7F48(b, x, y);
    if (a == 0) a = func_001C8008(x, y);
    t = func_001C85C8(a, y);
    if (t == 0) return 0;
    return (int)func_00240490(a, t);
}

short func_002406C0(int s) {
    unsigned i;
    for (i = 0; i < D_002DC79C[0]; i++) {
        if (func_0027C4A0(D_002DC798[0] + i * 0x48, s) == 0) return i;
    }
    return -1;
}
