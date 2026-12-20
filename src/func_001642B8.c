#include "common.h"

extern s32 D_00327A88[];
extern f32 D_002D9D58[];
extern f32 D_002D9D5C[];
extern f32 D_002D9D60[];
extern f32 D_002D9D64[];
extern f32 D_002D9D68[];
extern void func_00275280(s32, void *);
extern f32 func_0028B798(f32, f32);
extern f32 func_002BD5C0(f32);
void func_001642B8(void) {
    f32 v[16];
    f32 *p = D_002D9D58;
    func_00275280(D_00327A88[0], v);
    D_002D9D60[0] = v[12];
    D_002D9D64[0] = v[13];
    D_002D9D68[0] = v[14];
    D_002D9D5C[0] = func_0028B798(v[8], v[10]);
    p[0] = -func_002BD5C0(v[9]);
}
