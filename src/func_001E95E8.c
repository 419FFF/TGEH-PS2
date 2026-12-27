#include "common.h"

extern float D_002DAB30[];
extern float D_00327E58[];
extern unsigned int D_00327E7C[];
extern float D_00327E80[];
void func_001E7F90(int);
void func_001E7FB0(int);
void func_001E92E0(void);

void func_001E95E8(void)
{
    s32 *p = (s32 *)D_00327E20[0];
    if ((D_00327E80[0] += D_002DAB30[0]) > 0.0f) {
        switch (D_00327E7C[0]) {
        case 0:
            func_001E7F90(0);
            func_001E7FB0(0);
            D_00327E7C[0] = 1;
            break;
        case 3:
            func_001E7F90(0);
            func_001E7FB0(0);
            D_00327E7C[0] = 4;
            break;
        case 6:
            func_001E7F90(0);
            func_001E7FB0(0);
            D_00327E7C[0] = 7;
            break;
        case 2:
            D_00327E7C[0] = 3;
            D_00327E80[0] = -0.5f;
            break;
        case 5:
            D_00327E7C[0] = 6;
            D_00327E80[0] = -0.5f;
            break;
        case 8:
            func_001E7F90(0);
            func_001E7FB0(0);
            *p = 1;
            break;
        }
    }
    if (D_00327E58[0] != 0.0f) {
        if ((D_00327E58[0] -= D_002DAB30[0]) < 0.0f) {
            D_00327E58[0] = 0.0f;
            func_001E92E0();
        }
    }
}
