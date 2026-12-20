#include "common.h"

typedef struct O { char pad[0x20]; u16 flags; char pad2[0xBE]; s32 h; } O;
typedef struct V { f32 x, y, z; } V;
s32 func_00261D40(s32, s32);
s32 func_002620A0(s32);
O *func_00273E00(s32, s32, s32);
f32 func_002562B0(s32);
s32 func_002C6308(s32);
s32 func_002C6328(s32);
extern s32 D_003413B8[];

O *func_00272830(s32 z, s32 a, u32 t) {
    O *o = func_00273E00(z, D_003413B8[0], 0x130);
    switch (t) {
    case 1: o->h = func_00261D40(a, 0); break;
    case 2: o->h = func_00261D40(a, 1); break;
    case 3: o->h = func_002620A0(a); o->flags |= 0x4000; break;
    }
    return o;
}
void func_002727A8(V *base, s32 *p) {
    s32 i = func_002C6328(p[0]);
    base[i].x = func_002562B0(func_002C6308(p[1]));
    base[i].y = func_002562B0(func_002C6308(p[2]));
    base[i].z = func_002562B0(func_002C6308(p[3]));
}
