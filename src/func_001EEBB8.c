#include "common.h"

typedef struct { u8 pad0[0x5C]; f32 target; u8 pad60[0x104 - 0x60]; u8 *obj; u8 pad108[0x88C - 0x108]; f32 cur; } Cam_328220;
extern Cam_328220 D_00328220;
extern void *D_00327A88[];
extern void func_00275280(s32, f32 *);
extern void func_0028C960(f32 *);
extern void func_0028DDA0(f32 *, f32);
extern void func_0028C990(f32 *);
extern void func_0028DCF0(f32 *, f32);
extern void func_0028CBA0(f32 *, f32 *, f32 *);
extern void func_00274ED8(void *, f32 *, s32);

void func_001EEBB8(void)
{
    f32 a[16];
    f32 m[16];
    f32 out[16];

    D_00328220.cur += (D_00328220.target - D_00328220.cur) * 0.2f;
    func_00275280(*(s32 *)(D_00328220.obj + 0x2C), a);
    func_0028C960(a);
    func_0028DDA0(a, D_00328220.cur);
    func_0028C990(m);
    m[13] = 500.0f;
    m[14] = -1200.0f;
    func_0028DCF0(m, 0.2617994f);
    func_0028CBA0(out, m, a);
    func_00274ED8(D_00327A88[0], out, 0);
}
