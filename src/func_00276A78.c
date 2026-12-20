#include "common.h"

/* identical to func_0026CDA0 (matched), with its names changed by decompdecomp */
extern int D_002DCEEC[];
extern int D_00342228[];
void func_00276280(void);
int func_00275700(void *);
void func_00277010(int, void *);
void func_0028AE10(int, void *, int);
void func_0028AE48(void);

void func_00276A78(void) {
    struct { int a, b, c; void (*f)(void); int d; } s;
    if (D_002DCEEC[0] == 0) {
        s.d = 0;
        s.b = 0;
        s.f = func_00276280;
        s.c = 0;
        D_00342228[0] = func_00275700(&s);
    }
    D_002DCEEC[0] = D_002DCEEC[0] + 1;
}

void func_0026CE08(int *a, int *b, int c) {
    int t = a[0];
    b[2] = c;
    b[0] = t;
    b[1] = (int)a;
    if (a[0] != 0) {
        ((int *)a[0])[1] = (int)b;
    }
    a[0] = (int)b;
}

void func_0026CD10(int *p, unsigned n) {
    char buf[64];
    unsigned i;
    i = 0;
    func_0028AE48();
    if (n != 0) {
        do {
            i++;
            func_00277010(*p, buf);
            func_0028AE10(*(int *)(*p + 0xE0), buf, 1);
            p++;
        } while (i < n);
    }
}

void func_0026CE68(int *a, int *b, int c) {
    int t = a[0];
    b[1] = c;
    b[0] = t;
    a[0] = (int)b;
}
