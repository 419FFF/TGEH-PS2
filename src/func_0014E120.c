#include "common.h"

extern f32 D_002DAB30[];
typedef struct { char pad[0x2C]; s32 **unk2C; } S_A2C;
typedef struct { char pad[8]; s32 unk8; } S_A20;
typedef struct { char pad[0x10]; u16 unk10; char pad12[0xE]; S_A20 *unk20; char pad24[8]; S_A2C *unk2C; } S_E120_a;
typedef struct { char pad[0x158]; f32 unk158; f32 unk15C; } S_E120_b;
typedef struct { char pad[0xE0]; s32 unkE0; } S_E120_c;
void func_00186FE8(S_A2C *, S_E120_a *);
S_E120_c *func_0023FCD0(s32);
void func_00274298(S_A2C *, s32 *);
void func_00274660(s32, S_A2C *, s32);
void func_001C90B8(S_E120_a *);

void func_0014E120(S_E120_a *arg0, S_E120_b *arg1) {
    S_E120_c *temp;

    if (arg1->unk15C != -1.0f) {
        arg1->unk158 += D_002DAB30[0];
        if (arg1->unk15C < arg1->unk158) {
            func_00186FE8(arg0->unk2C, arg0);
            arg1->unk15C = -1.0f;
            temp = func_0023FCD0(arg0->unk20->unk8);
            func_00274298(arg0->unk2C, *arg0->unk2C->unk2C);
            func_00274660(temp->unkE0, arg0->unk2C, 8);
            func_001C90B8(arg0);
            arg0->unk10 = (arg0->unk10 | 0x100) & ~0x80;
        }
    }
}
