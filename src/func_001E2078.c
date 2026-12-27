#include "common.h"

extern int D_00327A84[];
extern int D_00327E18[];
extern int D_00327E1C[];
extern int D_00327C2C[];
extern int *D_00327A78[];
extern int *D_00327A7C[];
extern int *D_00327AB0[];
extern int D_002DABA4[];
extern int D_002DACC0[];
extern void func_001E2C00(int);
extern void func_0028FA98(int);
extern int func_002ABD58(int);
extern int func_0028FA60(int);
extern int func_0028FAB8(int, int);
extern int *func_0026BB68(int, int);
extern void func_0026BBD0(int *);
extern void func_0026D8D0(int);
extern void func_0026D938(void);
extern char *func_0026D260(char *);
extern unsigned int strlen(char *);

void func_001E3558(int arg0) {
    if (arg0 == 0) {
        func_001E2C00(D_00327E1C[0]);
    }
    func_0028FA98(D_00327E1C[0]);
    while ((unsigned int)(func_002ABD58(D_00327A84[0]) - D_00327E18[0]) <= 500) {
    }
}

void func_001E34D8(void) {
    D_00327E18[0] = func_002ABD58(D_00327A84[0]);
    while (1) {
        D_00327E1C[0] = func_0028FA60(D_00327C2C[0]);
        if (func_0028FAB8(D_00327E1C[0], D_00327C2C[0]) != 2) {
            break;
        }
        func_0028FA98(D_00327E1C[0]);
    }
}

int *func_001E2078(void) {
    func_0026D8D0(0);
    if (D_00327AB0[0] == 0) {
        D_00327A78[0] = func_0026BB68(3, 0);
        D_00327A7C[0] = func_0026BB68(0, 0);
    }
    if (*D_00327A7C[0] & 1) {
        D_00327AB0[0] = D_00327A7C[0];
        D_002DABA4[0] = 0;
    } else if (*D_00327A78[0] & 1) {
        D_00327AB0[0] = D_00327A78[0];
    } else {
        D_00327AB0[0] = D_00327A7C[0];
    }
    func_0026BBD0(D_00327AB0[0]);
    func_0026D938();
    return D_00327AB0[0];
}

char *func_001E1720(char *fallback) {
    char *s = func_0026D260(fallback);
    if (s != 0) {
        if (D_002DACC0[0] != 0) {
            unsigned int n = strlen(s);
            unsigned int i;
            for (i = 0; i < n; i++) {
                if (i & 1) s[i] = 0x40;
                else s[i] = 0x21;
            }
        }
        return s;
    }
    return fallback;
}
