#include "common.h"

extern s32 D_0030D240[], D_0030D244[];
void func_001E2AC8(void);
void func_0017DF20(void);
void func_0017E0A8(s32 a) {
    if (a == -1) {
        func_001E2AC8();
        D_0030D244[0] = D_0030D240[0] = 0;
        func_0017DF20();
    }
}
