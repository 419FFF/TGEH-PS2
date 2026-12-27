#include "common.h"

extern float D_002DAD98[];
extern float D_002DAD9C[];
extern int D_002DAD94[];
extern int D_002DADB0[];
extern int D_002DADB8[];
extern int D_002DADBC[];
extern unsigned char D_0032558C[];
void func_001E7FF0(int);
void func_001CD5F8(int);

void func_001E8678(int arg0)
{
    D_002DADB0[0] = arg0;
    D_002DAD98[0] = 0.0f;
    D_002DAD94[0] = 2;
    D_002DAD9C[0] = 999.0f;
    func_001E7FF0(0);
    func_001CD5F8(0);
    if (D_002DADBC[0]) {
        D_0032558C[0] = D_002DADB8[0];
    } else {
        D_002DADB8[0] = D_0032558C[0];
        D_002DADBC[0] = 1;
    }
}
