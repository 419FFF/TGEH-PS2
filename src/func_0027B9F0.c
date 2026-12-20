#include "common.h"

/* identical to func_001D3080 (matched), with its names changed by decompdecomp */
extern void func_002A7C40(void);
extern int D_0034321C[];
extern int D_00326688[];
extern int D_00326670[];
extern void func_00250D30(void);
extern void func_00250D38(void);
extern int func_00261D40(int, int);
extern int func_00262A00(int, int);

void func_0027B9F0(int a) {
    D_0034321C[0] = a;
    func_002A7C40();
}

void func_001D30A0(int a) {
    D_00326688[0] = (a != 0);
    func_002A7C40();
}

void func_001D30D8(int a, int b, int c, int d) {
    D_00326670[0] = a;
    D_00326670[3] = d;
    D_00326670[1] = b;
    D_00326670[2] = c;
}

void func_001D30F8(int *self, int a1, float f0, float f1, float f2, float f3) {
    int t;
    func_00250D30();
    t = func_00261D40(a1, 0);
    self[0] = t;
    t = func_00262A00(t, 0);
    ((float *)self)[2] = f0;
    ((float *)self)[3] = f1;
    ((float *)self)[4] = f2;
    ((float *)self)[5] = f3;
    self[6] = 0;
    self[7] = 0;
    ((float *)self)[9] = 1.0f;
    self[1] = t;
    ((float *)self)[8] = 1.0f;
    func_00250D38();
}
