#include "common.h"

void func_00107E08(s32);
s32 func_00107E50(s32);
void func_00107260(S_D_002FDDB0 *);

void func_00108080(s32 arg0) {
    s32 i;
    func_00107E08(arg0);
    i = func_00107E50(arg0);
    func_00107260(&D_002FDDB0[i]);
    if (D_002FDDB0[i].unkC < -200.0f) {
        D_002FDDB0[i].unkC = -200.0f;
    }
}
