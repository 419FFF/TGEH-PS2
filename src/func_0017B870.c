#include "common.h"

extern int D_0030D2A8[];
extern void func_00257368(int);
extern void func_00274058(int);
extern short D_00327AA0[];
extern char D_002EB220[];
extern void func_00292458(float);
extern void func_002308E0(char *, int, int, void (*)(void));
extern int func_00177E40(void);
extern void func_00177E18(int);
extern void func_0017B7C0(void);
extern int D_0030D00C[];
extern void func_00179118(int, int, int, int);
extern int D_0030D008[];

void func_00182F00(void) {
    int *p = D_0030D2A8;
    do {
        func_00257368(p[1]);
        func_00274058(p[0]);
        p += 3;
    } while (p < D_0030D2A8 + 24);
}

void func_0017B870(void) {
    func_00292458(D_00327AA0[0] / 10.0f);
    func_002308E0(D_002EB220, 0, 0, func_0017B7C0);
    func_00177E18(func_00177E40());
    func_00292458(1.0f);
}

void func_00179EC8(int a, int b, int c, int d, int e) {
    D_0030D00C[0] = e;
    func_00179118(a, b, c, d);
}

void func_00179010(void) {
    D_0030D008[0] = -1;
}
