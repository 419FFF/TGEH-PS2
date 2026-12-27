#include "common.h"

typedef struct { f32 p0; f32 p4; f32 p8; f32 pC; char pad[0x10]; f32 a; f32 b; f32 c; f32 d; char pad2[4]; } S_164;
extern S_164 D_00301C40[];
extern u32 D_00302050[];
extern f32 D_0031BDAC[];
extern f32 D_003018E0[];
extern f32 D_003018E4[];
extern s32 D_00301C30[];
extern s32 D_00301C34[];
extern s32 D_003018D0[];
extern s32 D_003018D4[];
extern s32 D_00327A88[];
extern f32 D_002D9D58[];
extern f32 D_002D9D5C[];
extern f32 D_002D9D60[];
extern f32 D_002D9D64[];
extern f32 D_002D9D68[];
extern S_D_0031BEB4 D_0031BEB4_[];
extern void func_00123AB8(s32);
extern void func_001D5BD8(s32 *, s32 *, u32 *);
extern void func_00275280(s32, void *);
extern f32 func_0028B798(f32 *, f32, f32);
extern f32 func_002BD5C0(f32);

void func_00164168(f32 x, f32 y, f32 z) {
    u32 i;
    D_00301C40[0].a = x;
    D_00301C40[0].c = D_0031BDAC[0];
    D_00301C40[0].d = z;
    D_00301C40[0].b = y;
    for (i = 1; i < D_00302050[0]; i++) {
        D_00301C40[i].a = y;
        D_00301C40[i].b = y;
    }
}

void func_001641C0(void) {
    func_00123AB8(D_0031BEB4.unk0);
    D_003018E0[0] = 2.4f;
    D_003018E4[0] = 3.2f;
    D_00302050[0] = 0;
    D_00301C34[0] = 0;
    D_00301C30[0] = 0;
    func_001D5BD8(D_00301C34, D_00301C30, D_00302050);
}

s32 func_00164238(void) {
    if (D_003018D0[0] == 6 || D_003018D4[0] == 6) {
        if (D_00302050[0] >= 2) return 1;
        return D_0031BDAC[0] <= D_00301C40[0].p8 + D_00301C40[0].pC;
    }
    return 0;
}

void func_001642B8(void) {
    f32 v[16];
    func_00275280(D_00327A88[0], v);
    D_002D9D60[0] = v[12];
    D_002D9D64[0] = v[13];
    D_002D9D68[0] = v[14];
    D_002D9D5C[0] = func_0028B798(D_002D9D60, v[8], v[10]);
    D_002D9D58[0] = -func_002BD5C0(v[9]);
}
