#include "common.h"

extern s32 D_00302054[4];
extern f32 D_003018E0[4];
extern f32 D_003018E4[4];
extern void func_00277010(s32, f32 *);

void func_00163F70(void) {
    f32 v[16];
    func_00277010(D_00302054[0], v);
    D_003018E0[0] = v[0] * 2.4f;
    D_003018E4[0] = v[0] * 3.2f;
}
