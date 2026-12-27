#include "common.h"

typedef struct { float value; char pad[0x14]; } AxisE8;
typedef struct { char pad0[0x10]; AxisE8 *axes; } InputE8;
typedef struct { float x, y, z; } VecE8;
extern float D_002DAB30;
extern int D_002DAB8C;
extern int D_002DAD74;
extern int D_002DAD7C;
extern int D_002DAD84;
extern int D_002DAD88;
extern int D_002DAD90;
extern int D_002DAD94;
extern float D_002DAD98;
extern float D_002DADA8;
extern int D_002DADAC;
extern int D_002DADB0;
extern int D_002DADBC;
extern char D_002F0F28[], D_002F0F40[], D_002F0F50[], D_002F0F68[], D_002F0F78[], D_002F0F90[], D_002F0FA0[], D_002F0FB8[], D_002F0FC8[], D_002F0FE0[];
extern VecE8 D_002F0FF8;
extern InputE8 *D_0031BEC4;
extern int D_003279BC;
extern int D_003279D8;
void func_0013FEA8(int, VecE8 *);
int func_001C8008(int);
void func_001CD5F8(int);
void func_001E7D20(int, int);
void func_001E7E70(int);
void func_001E7EA0(int);
void func_001E7EF8(void);
void func_001E7FF0(int);
void func_001E8060(void);
void func_002290D0(void);
int func_00249BF8(void);
char *func_00249C08(char *);
void func_0024D2C0(int, int);
int func_0024DD18(char *);

void func_001E8088(void)
{
    D_002DAD84++;
    if (D_002DAD90 != 0) {
        func_001E7EF8();
        D_002DAD90 = 0;
    }
    D_002DAD98 += D_002DAB30;
    switch (D_002DAD94) {
    case 1:
        break;
    case 2:
        func_001E8060();
        D_002DAD94 = 3;
        func_001E7FF0(1);
        break;
    case 3:
        if (D_002DAD98 > 5.0f) {
            D_002DAD94 = 4;
            func_001CD5F8(1);
            if (func_00249BF8() == 1) {
                func_0024D2C0(func_0024DD18(D_002F0F28), 0);
            } else {
                func_0024D2C0(func_0024DD18(func_00249C08(D_002F0F40)), 0);
            }
            D_002DAD98 = 0.0f;
            func_001E7FF0(0);
        } else if (D_002DADA8 < D_002DAD98) {
            if (D_002DADA8 > 3.5f) {
                D_002DADA8 = 5.0f;
                if (func_00249BF8() == 1) {
                    func_0024D2C0(func_0024DD18(D_002F0F50), 0);
                } else {
                    func_0024D2C0(func_0024DD18(func_00249C08(D_002F0F68)), 0);
                }
            } else if (D_002DADA8 > 2.5f) {
                D_002DADA8 = 4.0f;
                if (func_00249BF8() == 1) {
                    func_0024D2C0(func_0024DD18(D_002F0F78), 0);
                } else {
                    func_0024D2C0(func_0024DD18(func_00249C08(D_002F0F90)), 0);
                }
            } else {
                D_002DADA8 = 3.0f;
                if (func_00249BF8() == 1) {
                    func_0024D2C0(func_0024DD18(D_002F0FA0), 0);
                } else {
                    func_0024D2C0(func_0024DD18(func_00249C08(D_002F0FB8)), 0);
                }
            }
        }
        break;
    case 4:
        func_001E8060();
        if (D_002DAD98 > 1.0f) {
            D_002DAD98 = 0.0f;
            D_002DAD94 = 5;
        }
        break;
    case 0:
    case 5:
        func_001E8060();
        break;
    case 6:
        if (D_002DAD98 > 3.0f) {
            D_002DAD94 = 1;
            func_001E7FF0(0);
            if (D_002DAD74 == 2) {
                D_002DAB8C = 1;
            }
            if (D_002DAD74 == 5) {
                func_002290D0();
            }
            func_001E7EA0(D_002DAD74);
            return;
        }
        break;
    case 7:
        if (D_002DAD98 > 3.0f) {
            if (D_002DADB0 != 0) {
                D_002DAD94 = 8;
            } else {
                D_002DAD94 = 1;
                func_001E7FF0(0);
                func_001E7E70(D_002DAD74);
                D_002DADBC = 0;
                func_001E7EA0(D_002DAD74);
                return;
            }
        }
        break;
    case 8:
        if (D_0031BEC4->axes[D_003279BC].value > 0.5f || D_0031BEC4->axes[10].value > 0.5f) {
            if (D_002DADAC == 0) {
                func_0024D2C0(func_0024DD18(D_002F0FC8), 0);
            }
            D_002DADAC = 1;
        }
        if (D_0031BEC4->axes[D_003279BC].value < -0.5f || D_0031BEC4->axes[11].value > 0.5f) {
            if (D_002DADAC != 0) {
                func_0024D2C0(func_0024DD18(D_002F0FC8), 0);
            }
            D_002DADAC = 0;
        }
        if (D_0031BEC4->axes[D_003279D8].value > 0.0f) {
            func_0024D2C0(func_0024DD18(D_002F0FE0), 0);
            if (D_002DADAC != 0) {
                int x = D_002DAD74;
                D_002DAD94 = 1;
                func_001E7EA0(x);
                func_001E7D20(x, D_002DAD7C);
                return;
            } else {
                D_002DAD94 = 1;
                func_001E7FF0(0);
                func_001E7E70(D_002DAD74);
                D_002DADBC = 0;
                func_001E7EA0(D_002DAD74);
                return;
            }
        }
        break;
    }
    if (D_002DAD88 != 0 && D_002DAD84 >= 0x1A) {
        int h = func_001C8008(D_002DAD88);
        VecE8 v = D_002F0FF8;
        func_0013FEA8(h, &v);
        D_002DAD88 = 0;
    }
}
