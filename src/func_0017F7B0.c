#include "common.h"

extern int D_0030D244[];
extern char *D_00327BB8[];
extern void func_0017DF20(void);
void func_0017F7B0(void) {
    if (D_0030D244[0] != 15 && D_0030D244[0] != 8) {
        char *b = D_00327BB8[0];
        if (b[0] == 0 && b[0x106C] == 0 && b[0x20D8] == 0) {
            D_0030D244[0] = 15;
            func_0017DF20();
        } else {
            D_0030D244[0] = 8;
            func_0017DF20();
        }
    }
}

extern float D_002DA300[];
extern float D_002DA304[];
extern char D_002EB838[];
extern void *func_0024DD18(void *);
extern void func_0024D2C0(void *, int);
void func_00183848(void) {
    float t;
    float s = D_002DA304[0];
    t = D_002DA300[0] + 0.04f;
    D_002DA300[0] = t;
    if (s < t) {
        t = t - s;
        D_002DA300[0] = t;
        if (s < t) {
            D_002DA300[0] = s;
        }
        func_0024D2C0(func_0024DD18(D_002EB838), 0);
    }
}
