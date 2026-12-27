#include "common.h"

typedef struct {
    u8 pad0[0x5CC];
    s32 unk5CC;
    f32 unk5D0;
    u8 pad5D4[0x5E0 - 0x5D4];
    f32 unk5E0, unk5E4;
    s32 unk5E8, unk5EC;
    f32 unk5F0, unk5F4, unk5F8, unk5FC, unk600;
    s32 unk604, unk608;
} S_142EB0;

void func_00142EB0(S_142EB0 *obj, f32 *v, f32 a, f32 b, f32 c, f32 d) {
    obj->unk5CC = 0;
    obj->unk5D0 = -1.0f;
    obj->unk5F8 = c;
    obj->unk5F4 = b;
    obj->unk5F0 = a;
    if (d != 0.0f) {
        obj->unk5FC = d;
    } else {
        obj->unk5FC = 0.5f;
    }
    obj->unk600 = 0.0f;
    obj->unk608 = 0;
    if (v != NULL) {
        obj->unk5E0 = v[0];
        obj->unk5E4 = v[1];
        obj->unk5E8 = 1;
    } else {
        obj->unk5E4 = obj->unk600;
        obj->unk5E0 = obj->unk600;
        obj->unk5E8 = 0;
    }
    obj->unk5EC = 0;
}
