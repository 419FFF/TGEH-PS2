#include "common.h"

extern int D_002DC7AC[];
extern float D_002DC7C8[], D_002DC7CC[], D_002DC7F0[];
extern int D_0031BF20[];
extern char D_002F86B8[], D_002F86C8[], D_002F86D8[], D_002F86F0[], D_002F8708[], D_002F8720[], D_002F8738[];
extern int D_00338D18[];
extern int D_00338D28[];
int func_001C8008(char *);
void func_00249BA8(int);
void func_00249BC8(int);
void func_0024AF70(void);
int func_0024DD18(char *);
void func_00249890(int);
void func_0024C038(int, int, int);

void func_00249D70(float f) {
    if (D_002DC7AC[0] != 0) {
        D_002DC7C8[0] = f;
        D_002DC7CC[0] = f * 0.6f;
    }
}

void func_00249B38(int a) {
    if (D_002DC7AC[0] != 0) {
        float v, lim;
        if (a != 0) {
            lim = 0.0f;
            v = D_002DC7F0[0] - 0.04f;
            D_002DC7F0[0] = v;
            if (v < lim) D_002DC7F0[0] = lim;
        } else {
            lim = 1.0f;
            v = D_002DC7F0[0] + 0.04f;
            D_002DC7F0[0] = v;
            if (lim < v) D_002DC7F0[0] = lim;
        }
    }
}

void func_0024A1D8(void) {
    func_00249BA8(func_001C8008(D_002F86B8));
    func_00249BC8(func_001C8008(D_002F86C8));
    D_00338D18[0] = func_0024DD18(D_002F86D8);
    D_00338D18[1] = func_0024DD18(D_002F86F0);
    D_00338D18[2] = func_0024DD18(D_002F8708);
    D_00338D18[3] = func_0024DD18(D_002F8720);
    D_00338D28[0] = func_0024DD18(D_002F8738);
    func_0024AF70();
}

void func_0024A688(int a, int b, int c) {
    func_00249890(D_0031BF20[0] != 0);
    func_0024C038(a, b, c);
}
