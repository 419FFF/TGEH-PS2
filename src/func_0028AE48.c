#include "common.h"

typedef unsigned int Q128 __attribute__((mode(TI)));
typedef struct { s32 v; } __attribute__((packed)) PackedS32;
typedef struct {
    char pad0[0x450];
    Q128 unk450[4];
    s32 unk490;
    s32 unk494;
    s32 unk498;
    s32 unk49C;
    PackedS32 unk4A0[4];
    PackedS32 unk4B0[4];
    char pad4C0[0xFC];
    s32 unk5BC;
} S_28AE48;
extern S_28AE48 D_003438A0;
extern Q128 D_00343BF0[];
void func_0028AE48(void) {
    u32 i;
    Q128 *q;
    S_28AE48 *p;
    D_003438A0.unk49C = 0;
    D_003438A0.unk498 = 0;
    for (i = 0; i < 4; i++) {
        D_003438A0.unk4A0[i].v = 0;
        D_003438A0.unk4B0[i].v = 0;
        D_003438A0.unk450[i] = 0;
    }
    q = D_00343BF0;
    p = (S_28AE48 *)((char *)q - 0x350);
    *q = 0;
    p->unk490 = 0;
    p->unk5BC = 0;
}
