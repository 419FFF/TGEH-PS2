#include "common.h"

extern s32 D_0031BF20[];
extern s32 D_00337B20[];
void func_001CFF60(s32, s32, s32, f32);
void func_00241118(void *, s32, s32);

s32 func_002417E8(void *ctx, s32 *args) {
    func_00241118(ctx, args[0], args[1]);
    return 1;
}

void func_0022BE90(void) {
    s32 n;

    if (D_0031BF20[0] != 2) {
        n = D_00337B20[0];
        func_001CFF60(0x34, 1, n, (3 - n) / 3.0f);
    }
}
