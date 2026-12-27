#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 pad[5]; } E174810;
extern E174810 D_00341400[];
extern s32 D_003413B8[];
typedef struct { s32 pad0[4]; s32 unk10; s32 unk14; s32 pad18[17]; s32 unk5C; } C174810;
typedef struct { s32 pad0[10]; C174810 *unk28; } B174810;
typedef struct { s32 pad0[2]; B174810 *unk8; } R174810;
typedef struct { s8 pad0[0x2A]; u16 unk2A; } D174810;
typedef struct L174810 L174810;
typedef struct { s8 pad0[0x22]; u8 unk22; s8 pad23[5]; L174810 *unk28; s8 pad2C[0xB4]; D174810 *unkE0; } N174810;
struct L174810 { N174810 *node; s32 pad4[2]; L174810 *next; };
R174810 *func_00262A00(D174810 *, s32);

void func_00174810(N174810 *arg0) {
    L174810 *n;
    u8 idx = arg0->unk22;

    if (D_00341400[idx].unk4 != 0 && idx == D_003413B8[0]) {
        R174810 *r = func_00262A00(arg0->unkE0, 0);
        if (r != NULL) {
            r->unk8->unk28->unk10 = 1;
            r->unk8->unk28->unk14 = 1;
            r->unk8->unk28->unk5C = 2;
            arg0->unkE0->unk2A--;
        }
    }
    for (n = arg0->unk28; n != NULL; n = n->next) {
        func_00174810(n->node);
    }
}
