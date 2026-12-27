#include "common.h"

extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern s32 D_003412C8[];
extern s32 D_003412CC[];
extern u8 D_003412D0[];
extern u8 D_00341334[];

void func_0026D938(void) {
    func_002AB6C8(D_003412C8[0]);
    D_00341334[0] = D_003412D0[--D_003412CC[0]];
    func_002AB740(D_003412C8[0]);
}
