#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
extern V4 D_003020F8, D_00302108, D_00302118, D_00302128, D_00302138, D_00302148;
extern s32 D_003018D0[], D_003018D4[];
extern u32 D_00302050[];
extern f32 D_0031BDAC[];
typedef struct { f32 p0, p4, p8, pC; } S_164;
extern S_164 D_00301C40[];
extern void func_001648D8(V4*, V4*, V4*, V4*, V4*, V4*);
extern void func_0015EC50(s32);
extern s32 func_00164730(s32);

s32 func_00164238(void) {
    if (D_003018D0[0] == 6 || D_003018D4[0] == 6) {
        if (D_00302050[0] >= 2) return 1;
        return D_0031BDAC[0] <= D_00301C40[0].p8 + D_00301C40[0].pC;
    }
    return 0;
}

void func_00164AE8(void) {
    func_001648D8(&D_003020F8, &D_00302108, &D_00302118, &D_00302128, &D_00302138, &D_00302148);
}

void func_00164B38(void) {
    s32 t = **(s32 **)((char *)D_0031BEB4.unk0 + 0x110);
    if (t < 2 || (t >= 4 && (t >= 0x14 || t < 0x10))) {
        func_0015EC50(4);
    } else if (func_00164730(t)) {
        func_0015EC50(4);
    }
}

void func_00164CE0(void) {
    V4 tmp;
    func_001648D8(&D_00302128, &D_00302138, 0, &D_003020F8, &D_00302108, 0);
    tmp = D_00302118;
    D_00302118 = D_00302148;
    D_00302148 = tmp;
}
