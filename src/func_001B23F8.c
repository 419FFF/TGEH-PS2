#include "common.h"

/* identical to func_001824C0 (matched), with its names changed by decompdecomp */
extern void func_00260138(void *, void *);
void func_001B23F8(void *a0, char *a1) {
    func_00260138(a0, a1);
    *(unsigned int *)(a1 + 0x154) &= 0xFFFFFFFD;
}

extern void func_00260968(void *, void *, void *);
extern float func_0028BD08(void *, void *);
extern void func_0025E7B0(void *, float);
void func_001836E8(char *a0, void *a1, char *a2) {
    float *p;
    float v;
    func_00260968(a0, a1, a2);
    p = *(float **)(a0 + 0x17C);
    v = func_0028BD08(p + 1, a2 + 0x30);
    if (v < 5.0f) {
        func_0025E7B0(a0 + 0x54, 0.0f);
    } else {
        func_0025E7B0(a0 + 0x54, 5.0f);
    }
    p[1] = *(float *)(a2 + 0x30);
    p[2] = *(float *)(a2 + 0x34);
    p[3] = *(float *)(a2 + 0x38);
}

extern float D_002DA300[];
extern float D_002DA304[];
extern char D_002EB838[];
extern void *func_0024DD18(void *);
extern void func_0024D2C0(void *, int);
void func_00183848(void) {
    float t;
    t = D_002DA300[0] + 0.04f;
    D_002DA300[0] = t;
    if (D_002DA304[0] < t) {
        t = t - D_002DA304[0];
        D_002DA300[0] = t;
        if (D_002DA304[0] < t) {
            D_002DA300[0] = D_002DA304[0];
        }
        func_0024D2C0(func_0024DD18(D_002EB838), 0);
    }
}

extern int D_0030D244[];
extern char *D_00327BB8[];
extern void func_0017DF20(void);
void func_0017F7B0(void) {
    if (D_0030D244[0] != 15 && D_0030D244[0] != 8) {
        char *b = D_00327BB8[0];
        if (b[0] == 0 && b[0x106C] == 0 && b[0x20D8] == 0) {
            D_0030D244[0] = 15;
        } else {
            D_0030D244[0] = 8;
        }
        func_0017DF20();
    }
}
