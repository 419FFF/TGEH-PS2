#include "common.h"

struct Obj256950;
typedef struct { u16 type; u16 pad2; u8 list[4]; } Cls256950;
typedef struct Obj256950 {
    u8 pad0[0xC];
    Cls256950 *cls;
    s32 unk10;
    u8 pad14[4];
    u16 unk18;
    u16 unk1A;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} Obj256950;
typedef struct { u8 pad0[0xC]; s32 (*func)(Obj256950 *); u8 pad10[8]; } Entry256950;
extern Entry256950 D_00339430[];
extern f32 D_00343700;
void func_0026CE30(Obj256950 *);
void func_0026CE08(void *, Obj256950 *, Obj256950 *);

void func_00256950(Obj256950 *obj, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5) {
    obj->unk10 = arg1;
    obj->unk18 = arg2;
    if (arg2 == 0xFFFF) {
        if (D_00339430[obj->cls->type].func != 0) {
            Entry256950 *entry = &D_00339430[obj->cls->type];
            obj->unk18 = entry->func(obj);
        }
    }
    obj->unk1A = arg3;
    if (arg3 == 0xFFFF) {
        if (D_00339430[obj->cls->type].func != 0) {
            Entry256950 *entry = &D_00339430[obj->cls->type];
            obj->unk1A = entry->func(obj);
        }
    }
    obj->unk1C = arg4;
    obj->unk2C = arg5;
    obj->unk24 = 0.0f;
    obj->unk28 = obj->unk20 = D_00343700;
    func_0026CE30(obj);
    func_0026CE08(obj->cls->list, obj, obj);
}
