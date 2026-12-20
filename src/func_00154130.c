#include "common.h"

/* identical to func_0014C7E0 (matched), with its names changed by decompdecomp */
extern int D_002D9D10;
extern int D_002D9D14;
extern int D_002D9D18;
extern int D_00301868[4];
void func_00153D08(void *, int);
void func_00141A28(int, int);
void func_00142A18(int, int);

void func_00154130(char *a) {
    func_00153D08(a, *(int *)(a + 0x110));
}

void func_0014CF30(int p) {
    int i;
    unsigned char c;
    for (i = 0; i < 3; i++) {
        if (D_00301868[i] == p) {
            D_00301868[i] = 0;
            D_002D9D10 = D_002D9D10 - 1;
            c = *(unsigned char *)(p + 0x15);
            if (c == 0x3e) { D_002D9D14 = 0; return; }
            if (c == 0x3d) { D_002D9D18 = 0; return; }
            return;
        }
    }
}

void func_0014CFA8(void) {
    int i;
    for (i = 2; i >= 0; i--) D_00301868[i] = 0;
    D_002D9D10 = 0;
    D_002D9D14 = 0;
    D_002D9D18 = 0;
}

void func_0014D398(int a0, char *a1, int a2, int a3) {
    float *f = *(float **)(a1 + 0x5C);
    int t = *(int *)(a1 + 0x68);
    if (f != 0 && *f == 1.0f) {
        func_00142A18(t, a3);
        return;
    }
    func_00141A28(t, a3);
}
