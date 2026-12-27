#include "common.h"

void func_0026C1B0(void *, u32, f32, f32);
void func_0026C248(void *arg0, f32 a, f32 b)
{
  u32 i;
  for (i = 0; i < *(u32 *)((char *)arg0 + 0x14); i++) {
    func_0026C1B0(arg0, i, a, b);
  }
}
typedef unsigned int Q128 __attribute__((mode(TI)));
typedef struct { s32 v; } __attribute__((packed)) PackedS32;
typedef struct {
    char pad0[0x350];
    Q128 unk350;
    char pad360[0xF0];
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
void func_0028AE48(void) {
    u32 i;
    D_003438A0.unk49C = 0;
    D_003438A0.unk498 = 0;
    for (i = 0; i < 4; i++) {
        D_003438A0.unk4A0[i].v = 0;
        D_003438A0.unk4B0[i].v = 0;
        D_003438A0.unk450[i] = 0;
    }
    D_003438A0.unk350 = 0;
    D_003438A0.unk5BC = 0;
    D_003438A0.unk490 = 0;
}
void func_0028BC78(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}
void func_0028BC88(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}
