#include "common.h"

extern void func_0010CE98(void *, s32);
extern void func_001CE2F0(void *, s32);
extern void func_002303F8(s32);
extern void func_0024AEE8(s32);
extern u32 D_002DABB0[];
extern s32 D_0031BF20[];
extern s32 D_0031BFC8[];
extern s32 D_0031BFDC[];
extern u8 *D_0031C1D8[];

void func_001C4058(s32 a) {
    u32 i;

    D_0031BFC8[D_0031BFDC[0]++] = D_0031BF20[0];
    D_0031BF20[0] = a;
    for (i = 0; i < D_002DABB0[0]; i++) {
        u8 *p = D_0031C1D8[i];
        if (p != 0 && !(*(u16 *)(p + 0x10) & 0x4000)) {
            if (*(void **)(p + 0x84) != 0) {
                func_001CE2F0(*(void **)(p + 0x84), 1);
            }
            p = D_0031C1D8[i];
            if (p[0x15] == 0x19) {
                func_0010CE98(p, 1);
            }
        }
    }
    func_0024AEE8(1);
    func_002303F8(1);
}
