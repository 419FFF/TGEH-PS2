#include "common.h"

extern void func_0015EC50(int);
extern void func_001E9108(void);
extern float D_00301AC4[];
extern int D_00320058[];
extern int D_0033912C[];
extern void func_00254048(int, int, int);
extern void func_001E8708(void);
extern void func_002756A8(int, int);
extern void func_00176F40(int, float);
extern void func_00176F78(void);
extern void func_001A5090(int, int);
extern void func_00122A80(char *);
extern char D_002F10B8[];
extern void func_001CD4D8(int);
extern void func_0019F220(void);
extern int D_002DADC0[];
extern int D_002DADC4[];
extern int D_002DADC8[];
extern int D_002DADCC[];
extern void func_001E6DB0(int, int);

void func_001E9270(void) {
    func_0015EC50(0xF);
    func_001E9108();
    D_00301AC4[0] = 60.0f;
}

void func_001E92A8(void) {
    func_00254048(D_0033912C[0], D_00320058[0], D_00320058[0]);
    func_001E8708();
}

void func_001E9040(void) {
    char *p = *(char **)(D_0031BEB4.unk0 + 0x110);
    *(int *)(p + 0x1D0) = 0;
    func_002756A8(*(int *)(p + 0x23C), 0);
    func_00176F40(2, 100.15f);
    func_00176F78();
    func_001A5090(0, 1);
    func_00122A80(D_002F10B8);
    func_001CD4D8(0);
    func_0019F220();
}

void func_001E8F88(void) {
    if (D_002DADC0[0] != 0) {
        func_001E6DB0(0x13, 2);
    }
    if (D_002DADC4[0] != 0) {
        func_001E6DB0(0x15, 2);
    }
    if (D_002DADC8[0] != 0) {
        func_001E6DB0(0x14, 2);
    }
    if (D_002DADCC[0] != 0) {
        func_001E6DB0(0x12, 2);
    }
}
