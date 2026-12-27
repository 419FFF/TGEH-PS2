#include "common.h"

extern float D_002DAD98[];
extern float D_002DAD9C[];
extern float D_002DADA0[];
extern float D_002DADA4[];
extern int D_002DAD74[];
extern int D_002DAD94[];
extern int D_002DADB0[];
extern int D_002DADB8[];
extern int D_002DADBC[];
extern unsigned char D_0032558C[];
extern char D_002F1060[];
extern char D_002F1070[];
void func_001E7FF0(int);
void func_001E6DB0(int, int);
int func_0024DD18(char *);
void func_0024D2C0(int, int);
void func_001CD5F8(int);
void func_001CD4D8(int);

void func_001E8778(void)
{
    D_002DAD98[0] = 0.0f;
    func_001E7FF0(1);
    D_002DAD94[0] = 7;
    func_001E6DB0(D_002DAD74[0], 9);
    func_0024D2C0(func_0024DD18(D_002F1060), 0);
    func_001CD5F8(0);
    func_001CD4D8(0);
}

void func_001E87E0(float x)
{
    D_002DAD9C[0] = x;
    if (x < D_002DADA0[0]) {
        D_002DADA0[0] -= 1.0f;
        func_0024D2C0(func_0024DD18(D_002F1060), 0);
    }
    if (D_002DAD9C[0] < D_002DADA4[0]) {
        D_002DADA4[0] -= 1.0f;
        func_0024D2C0(func_0024DD18(D_002F1070), 0);
    }
}

void func_001E8708(void)
{
    D_002DAD98[0] = 0.0f;
    func_001E7FF0(1);
    D_002DAD94[0] = 6;
    func_001E6DB0(D_002DAD74[0], 10);
    func_0024D2C0(func_0024DD18(D_002F1060), 0);
    func_001CD5F8(0);
    func_001CD4D8(0);
    D_002DADBC[0] = 0;
}

void func_001E8678(int arg0)
{
    D_002DADB0[0] = arg0;
    D_002DAD94[0] = 2;
    D_002DAD98[0] = 0.0f;
    D_002DAD9C[0] = 999.0f;
    func_001E7FF0(0);
    func_001CD5F8(0);
    if (D_002DADBC[0] != 0) {
        D_0032558C[0] = D_002DADB8[0];
    } else {
        D_002DADBC[0] = 1;
        D_002DADB8[0] = D_0032558C[0];
    }
}
