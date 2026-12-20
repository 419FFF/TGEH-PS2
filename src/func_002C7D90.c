#include "common.h"

/* identical to func_0024F6C8 (matched), with its names changed by decompdecomp */
extern int D_002E202C[];
extern int D_002DC7B8[];
extern int D_002DACE4[];
extern float D_002DC7CC[];
extern float D_002DC7DC[];
extern int D_002F8D18[];
void func_002C6E98(int, int, int);
int *func_0026DD50(int, int, int);
void func_0027BA10(int);
int func_00288C08(int);
char *func_0027DFB0(int);
void func_0027E0B8(int);

void func_002C7D90(int a, int b) {
    func_002C6E98(D_002E202C[0], a, b);
}

void func_0024F720(int a) {
    int *p = func_0026DD50(16, 1, 1);
    p[0] = a;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

void func_0024F658(int a) {
    char *p;
    func_0027BA10(1);
    func_00288C08(D_002DACE4[0]);
    p = func_0027DFB0(a);
    D_002E202C[0] = (int)p;
    *(float *)(p + 0x15C) = D_002DC7CC[0] * D_002DC7DC[0];
    func_00288C08((int)D_002F8D18);
    func_0027BA10(0);
}

void func_0024F620(void) {
    if (D_002DC7B8[0] != 0) {
        func_0027E0B8(D_002E202C[0]);
        D_002E202C[0] = 0;
    }
}
