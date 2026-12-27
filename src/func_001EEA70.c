#include "common.h"

typedef struct { u8 pad0[0x84]; s32 unk84; } S_EEA70_obj;
typedef struct { u8 pad0[0x104]; S_EEA70_obj *unk104; s32 unk108; S_EEA70_obj *unk10C; u8 pad110[0x200 - 0x110]; } S_EEA70;
extern S_EEA70 D_00328220[];
void func_001CE2F0(s32, s32);
void func_001EEA70(void) {
    S_EEA70 *p = D_00328220;
    s32 i;
    for (i = 0; i < 4; i++, p++) {
        func_001CE2F0(p->unk104->unk84, 1);
        func_001CE2F0(p->unk10C->unk84, 1);
    }
}

typedef struct { f32 x, y, z; } S_3000_v;
typedef struct { u8 pad[0x30]; S_3000_v pos; } S_3000_o;
void func_00275280(s32, S_3000_o *);
S_3000_v func_0028D740(s32, S_3000_o *);
void func_00213000(s32 a, S_3000_o *b) {
    S_3000_v t;
    func_00275280(a, b);
    t = func_0028D740(a, b);
    b->pos.x = t.x;
    b->pos.y = t.y;
    b->pos.z = t.z;
}
