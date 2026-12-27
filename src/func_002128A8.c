#include "common.h"

typedef struct { u8 pad0[0x84]; s32 unk84; } S_EEA70_obj;
typedef struct { u8 pad0[0x104]; S_EEA70_obj *unk104; s32 unk108; S_EEA70_obj *unk10C; u8 pad110[0x200 - 0x110]; } S_EEA70;
extern S_EEA70 D_00328220[];
void func_001CE2F0(s32, s32);
void func_001EEA70(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        func_001CE2F0(D_00328220[i].unk104->unk84, 1);
        func_001CE2F0(D_00328220[i].unk10C->unk84, 1);
    }
}

typedef struct { u8 pad0[0x14]; s32 unk14; } S_EC70;
extern S_EC70 D_0032EC70;
extern char D_002F39B0[];
extern char D_002F39C0[];
void func_0024D438(s32);
s32 func_0024DC88(s32, char *);
void func_002128A8(void) {
    func_0024D438(func_0024DC88(D_0032EC70.unk14, D_002F39B0));
    func_0024D438(func_0024DC88(D_0032EC70.unk14, D_002F39C0));
}

typedef struct { s32 a; s32 b; f32 c; } S_2D18_p;
S_2D18_p *func_001C8248(s32, s32, s32);
void func_001CE8E0(s32, s32, s32, s32, f32, f32);
void func_00212D18(u8 *self, s32 arg1, s32 arg2) {
    s32 base = *(s32 *)(self + 4);
    S_2D18_p *p = func_001C8248(base, arg1, 0);
    if (p != *(S_2D18_p **)(self + 0x90)) {
        *(S_2D18_p **)(self + 0x90) = p;
        func_001CE8E0(base + 0x64, arg2, p->a, p->b, p->c, 0.2f);
    }
}

typedef struct { f32 x, y, z; } S_3000_v;
void func_00275280(s32, u8 *);
S_3000_v func_0028D740(s32, u8 *);
void func_00213000(s32 a, u8 *b) {
    func_00275280(a, b);
    *(S_3000_v *)(b + 0x30) = func_0028D740(a, b);
}
