#include "common.h"

typedef struct { s32 a; s32 b; f32 c; } Anim1D8E68;
void func_00123238(s32, s32);
Anim1D8E68 *func_001C8248(s32, void *, s32);
void func_001CE8E0(s32, s32, s32, s32, f32, f32);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
void func_00275280(s32, void *);
void func_0028E6D8(void *, void *, void *, f32);
extern u8 D_002EE488[];
extern s32 D_00327138[];
extern s32 D_00327A88[];

void func_001D8E68(void) {
    f32 m[4][4] __attribute__((aligned(16)));
    f32 v[4] __attribute__((aligned(16)));
    Anim1D8E68 *p;

    func_00123238(D_0031BEB4.unk0, 0);
    p = func_001C8248(D_0031BEB4.unk0, D_002EE488, 0);
    func_001CE8E0(D_0031BEB4.unk0 + 0x64, 2, p->a, p->b, p->c, 0.2f);
    func_00275280(*(s32 *)(D_00327138[0] + 0x2C), m);
    v[0] = m[3][0];
    v[1] = m[3][1];
    v[2] = m[3][2];
    v[3] = m[3][3];
    v[1] += 200.0f;
    m[3][1] += 400.0f;
    m[3][2] += 800.0f;
    func_0028E6D8(m, m[3], v, 0.0f);
    func_00274ED8(D_00327A88[0], m, 0);
    func_002751D8(D_00327A88[0]);
}
