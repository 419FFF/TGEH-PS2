#include "common.h"

s32 func_00167420(void);
void func_0024E568(s32, s32);
extern s32 D_00327070[];
extern s32 D_0032707C[];
void func_00257368(s32);
void func_002497E0(s32);

s32 func_00241858(s32 arg0, s32 *arg1) {
    if (func_00167420() == 0) {
        func_0024E568(arg1[0], *(s32 *)arg1[3]);
    }
    return 1;
}

void func_001D76F0(void) {
    func_00257368(D_00327070[0]);
    func_00257368(D_00327070[1]);
    func_00257368(D_00327070[2]);
    func_002497E0(D_0032707C[0]);
}
