#include "common.h"

/* identical to func_00249810 (matched), with its names changed by decompdecomp */
extern int D_002DC7AC[], D_002DC7F8[], D_002DC7A8[], D_00338BD0[];
extern float D_002DC7D0[], D_002DC7D4[], D_002DC7D8[], D_002DC7DC[], D_002DC7F0[];
extern int D_002DC7EC[], D_002DC80C[], D_00338C0C[], D_00338C10[], D_003413F8[];
extern char D_002F85D0[];
int func_0024F4F8(int *, float *, float *, float *, float *);
void func_0024DDB8(void);
int func_00273E00(char *, int, int);
void func_0024DE00(void);
void func_0024F5B0(void);
void func_00274058(int);
void func_002493A0(void);
int func_00256640(void *);

void func_00249830(int a) {
    if (D_002DC7AC[0] != 0) D_002DC7F8[0] = a;
}

void func_00249920(void) {
    if (D_002DC7AC[0] != 0) {
        D_002DC7F0[0] = 1.0f;
        D_002DC7D0[0] = 1.0f;
        D_002DC7DC[0] = 1.0f;
        D_002DC7EC[0] = 0;
        D_002DC7D4[0] = 1.0f;
        D_002DC7D8[0] = 1.0f;
        D_002DC80C[0] = 0;
        func_0024F4F8(D_002DC80C, D_002DC7F0, D_002DC7D0, D_002DC7D4, D_002DC7D8);
        func_0024DDB8();
        D_00338C0C[0] = func_00273E00(D_002F85D0, D_003413F8[0], 0xE0);
        D_00338C10[0] = func_00273E00(D_002F85D0, D_003413F8[0], 0xE0);
    }
}

void func_002499D8(void) {
    if (D_002DC7AC[0] != 0) {
        func_0024DE00();
        func_00274058(D_00338C10[0]);
        func_00274058(D_00338C0C[0]);
        D_002DC80C[0] = 0;
        func_0024F5B0();
    }
}

void func_00249508(void) {
    struct { int a, b; void (*f)(void); int c, d, e; } s;
    if (D_002DC7A8[0] == 0) {
        s.b = 0;
        s.f = func_002493A0;
        s.c = 0;
        s.d = 0;
        s.e = 0;
        D_00338BD0[0] = func_00256640(&s);
    }
    D_002DC7A8[0] = D_002DC7A8[0] + 1;
}
