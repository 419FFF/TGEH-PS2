#include "common.h"

typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[3];
    u8 type;
    char pad16[0x84 - 0x16];
    void *unk84;
} O1C44C8;
extern s32 D_002DABB0;
extern s32 D_0031BFDC;
extern void *D_0031BF20;
extern void *D_0031BFC8[];
extern O1C44C8 *D_0031C1D8[];
extern void func_0010CE98(void *, s32);
extern void func_001CE2F0(void *, s32);
extern void func_002303F8(s32);
extern void func_0024AEE8(s32);

void func_001C44C8(void)
{
    s32 i;

    D_0031BF20 = D_0031BFC8[--D_0031BFDC];
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i] != 0 && !(D_0031C1D8[i]->flags & 0x4000)) {
            if (D_0031C1D8[i]->unk84 != 0) {
                func_001CE2F0(D_0031C1D8[i]->unk84, 0);
            }
            if (D_0031C1D8[i]->type == 0x19) {
                func_0010CE98(D_0031C1D8[i], 0);
            }
        }
    }
    func_0024AEE8(0);
    func_002303F8(0);
}
