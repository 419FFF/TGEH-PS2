#include "common.h"

typedef struct { char pad0[0x20]; s32 unk20; char pad24[0x34]; } Emit_189;
typedef struct { char pad0[0x2C]; s32 unk2C; } Mat_189;
typedef struct { char pad0[0x50]; Mat_189 *unk50; char unk54[0x108]; u32 unk15C; Emit_189 *unk160; } Sys_189;
typedef struct { s32 unk0; Sys_189 *unk4; char pad8[8]; s32 unk10; s32 unk14; } Ent_189;
extern Ent_189 D_0030D368[];
extern s32 D_0031BF64[];
void func_00274298(s32, s32);
void func_00274660(s32, s32, s32);
void func_00260158(Sys_189 *);
void func_0025ECD8(Emit_189 *, s32, void *);

void func_00189B40(s32 a0, s32 a1)
{
    u32 i;
    u32 j;

    for (i = 0; i < 2; i++) {
        if (D_0030D368[i].unk14 == a1) {
            Sys_189 *p;
            func_00274298(a0, D_0030D368[i].unk0);
            func_00274660(D_0031BF64[0], D_0030D368[i].unk0, 8);
            func_00260158(D_0030D368[i].unk4);
            p = D_0030D368[i].unk4;
            for (j = 0; j < p->unk15C; j++) {
                func_0025ECD8(&p->unk160[i], p->unk50->unk2C, p->unk54);
                p->unk160[i].unk20 = 0;
            }
            D_0030D368[i].unk10 = 0;
            D_0030D368[i].unk14 = 0;
            return;
        }
    }
}
