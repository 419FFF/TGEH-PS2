#include "common.h"

typedef struct { char p0[0xE4]; f32 e4, e8, ec, f0; s32 f4, f8, fc, x100, x104, x108, x10C; } O262;
O262 *func_00273E00(s32, s32, s32);
extern s32 D_0033AA70[];
typedef struct { s32 a; u32 w; u32 h; } S343;
extern S343 D_00343650;

O262 *func_00262BD8(s32 a)
{
    O262 *p = func_00273E00(a, D_0033AA70[0], 0x110);

    p->e4 = 1.2f;
    p->e8 = (f32)D_00343650.w * 1.2f / (f32)D_00343650.h;
    p->ec = 10.0f;
    p->f0 = 1000000.0f;
    p->fc = 0;
    p->f4 = 0;
    p->x100 = 0;
    p->f8 = 0;
    p->x108 = 0;
    p->x10C = 0;
    return p;
}
