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
    if (D_003018D0[0] != 6 && D_003018D4[0] != 6) return 0;
    if (D_00302050[0] >= 2) return 1;
    if (D_0031BDAC[0] > D_00301C40[0].p8 + D_00301C40[0].pC) return 0;
    return 1;
}

void func_00164B38(void) {
    s32 t = **(s32 **)((char *)D_0031BEB4.unk0 + 0x110);
    if (t < 2) goto call;
    if (t < 4) goto chk;
    if (t >= 0x14) goto call;
    if (t >= 0x10) goto chk;
call:
    func_0015EC50(4);
    return;
chk:
    if (func_00164730(t)) func_0015EC50(4);
}

void func_00164CE0(void) {
    V4 tmp;
    func_001648D8(&D_00302128, &D_00302138, 0, &D_003020F8, &D_00302108, 0);
    tmp = D_00302118;
    D_00302118.x = D_00302148.x;
    D_00302118.y = D_00302148.y;
    D_00302118.z = D_00302148.z;
    D_00302118.w = D_00302148.w;
    D_00302148.x = tmp.x;
    D_00302148.y = tmp.y;
    D_00302148.z = tmp.z;
    D_00302148.w = tmp.w;
}
