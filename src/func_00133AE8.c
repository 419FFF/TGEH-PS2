#include "common.h"

extern f32 *func_001C8248(u8 *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_00275660(s32, char *, s32);
extern void func_002756A8(s32, s32);
extern char D_002E7258[];
extern char D_002E6248[];
typedef struct { s32 a; s32 b; f32 c; } S133AE8;

void func_00133AE8(u8 *arg0, u8 *arg1) {
    S133AE8 *v = (S133AE8 *)func_001C8248(arg0, D_002E7258, 0);
    s32 r;

    func_001CE8E0(arg0 + 0x64, 1, v->a, v->b, v->c, 0.2f);
    *(s32 *)(arg1 + 0x1C0) = 1;
    *(s32 *)(arg1 + 0x340) = 0;
    *(f32 *)(arg1 + 0x344) = 0.0f;
    *(s32 *)(arg1 + 0x348) = 0;
    if (*(f32 *)(arg1 + 0x9C) < -300.0f)
        *(f32 *)(arg1 + 0x9C) = -75.0f;
    else if (*(f32 *)(arg1 + 0x9C) < *(f32 *)(arg1 + 0x344))
        *(f32 *)(arg1 + 0x9C) = *(f32 *)(arg1 + 0x9C) * 0.25f;
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6248, 0);
    *(s32 *)(arg1 + 0x34C) = r;
    func_002756A8(r, 1);
}
