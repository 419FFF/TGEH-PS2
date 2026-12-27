#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10[0x40];
    f32 unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C;
    s32 pad70;
    f32 unk74;
    s32 unk78;
} State_001217F8;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x110 - 0x30];
    State_001217F8 *state;
} Obj_001217F8;
extern char D_002E60E8[], D_002E60F0[], D_002E60F8[], D_002E6100[], D_002E6118[];
extern char D_002E6158[], D_002E6160[], D_002E6168[], D_002E6170[], D_002E6178[];
f32 *func_001C8248(void *, char *, s32);
void *func_0026DD50(s32, s32, s32);
void func_00275280(s32, void *);

void func_001217F8(Obj_001217F8 *obj) {
    State_001217F8 *s;
    f32 *p;

    obj->state = s = func_0026DD50(0x80, 1, 1);
    s->unk68 = *func_001C8248(obj, D_002E6158, 1);
    s->unk6C = *func_001C8248(obj, D_002E6160, 1);
    s->unk50 = *func_001C8248(obj, D_002E60E8, 1);
    s->unk58 = *func_001C8248(obj, D_002E60F0, 1);
    s->unk60 = *func_001C8248(obj, D_002E6168, 1);
    s->unk54 = *func_001C8248(obj, D_002E60F8, 1);
    s->unk5C = *func_001C8248(obj, D_002E6100, 1);
    s->unk64 = *func_001C8248(obj, D_002E6170, 1);
    p = func_001C8248(obj, D_002E6178, 0);
    s->unk78 = p != NULL && *p != 0.0f;
    p = func_001C8248(obj, D_002E6118, 0);
    if (p != NULL) {
        s->unk74 = *p;
    } else {
        s->unk74 = 0.0f;
    }
    func_00275280(obj->unk2C, s->unk10);
}
