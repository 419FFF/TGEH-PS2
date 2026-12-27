#include "common.h"

typedef struct { s32 a; s32 b; f32 x, y, z; } Slot27AF;
typedef struct { char pad[0x20]; u16 flags; char pad22[0xEC - 0x22]; Slot27AF slots[1]; } Obj27AF;
s32 func_002620A0(s32);
void func_0027AF78(Obj27AF *p, s32 i, f32 *v) {
    p->slots[i].a = func_002620A0(*(s32 *)v);
    p->slots[i].y = v[2];
    p->slots[i].z = v[3];
    p->slots[i].x = v[1];
    p->flags |= 0x4000;
}
extern s32 D_0033EAA8[];
extern s32 *D_002DCE78;
void func_00269470(s32 a, s32 b) {
    func_002C5700(D_0033EAA8, 0, 0x54);
    D_0033EAA8[0] = 2;
    D_0033EAA8[1] = 2;
    D_0033EAA8[2] = D_002DCE78[0x2594 / 4];
    D_0033EAA8[12] = 0;
    D_0033EAA8[6] = 3;
    D_0033EAA8[17] = 0;
    D_0033EAA8[18] = 6;
    D_0033EAA8[19] = 2;
    D_0033EAA8[10] = a;
    D_0033EAA8[11] = b;
}
