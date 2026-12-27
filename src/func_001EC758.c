#include "common.h"

typedef struct { u8 p0[0x128]; f32 x, y, z; u8 p1[0xC]; f32 a140; s32 a144; f32 a148; s32 a14C; f32 a150; } O_EC758;
extern f32 D_0031BDAC, D_00327EAC;
void func_001EC758(O_EC758 *o) {
    o->x = o->y = o->z = o->a140 = 0.0f;
    o->a144 = 0;
    o->a148 = o->a150 = D_0031BDAC;
    D_00327EAC = -1.0f;
}
