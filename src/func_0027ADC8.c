#include "common.h"

/* identical to func_0026B938 (matched), with its names changed by decompdecomp */
void func_002A56C0(int);
void func_0026B390(void *, int, int, int);
int func_0026E310(void *);
void func_0026E540(void);
void func_0026E588(void);
void *func_002819D0(int);
int func_002AA068(void *);
void func_00261848(void);
void func_00261950(void *, void *, void *);
void func_00281DA0(void);
extern int D_002DCEA0[];
extern int D_002DCEA4[];
extern char D_002F97E0[];
extern char D_002F97E8[];
void func_0026B848(void);
void func_0026B9D8(void);
void func_0027ADC8(int a, int b);
int func_0026B958(int a);

void func_0027ADC8(int a, int b) {
    func_002A56C0(b);
}

int func_0026B958(int a) {
    int r;
    void *p;
    func_0026E540();
    p = func_002819D0(a);
    if (p) {
        func_0026B390(p, 1, 1, 0x20);
        func_0026E588();
        r = func_002AA068(p);
        func_0026E310(*(void **)((char *)p + 0x30));
        func_0026E310(p);
        return r;
    }
    return 0;
}

void func_0026BA10(void) {
    if (D_002DCEA0[0] == 0) {
        func_00261848();
        func_00261950(D_002F97E0, func_0026B848, func_0027ADC8);
        func_00261950(D_002F97E8, func_0026B958, func_0026B9D8);
    }
    D_002DCEA0[0]++;
}

void func_0026BA88(void) {
    if (D_002DCEA4[0] == 0) {
        func_00281DA0();
    }
    D_002DCEA4[0]++;
}
