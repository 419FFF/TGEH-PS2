#include "common.h"

typedef struct { char pad0[0x20]; s32 a; s32 b; char pad28[0x30]; } Emit_1B4;
typedef struct { char pad0[0x54]; char unk54[0x108]; s32 n; Emit_1B4 *e; } Sys_1B4;
typedef struct { char pad0[4]; Sys_1B4 *o; char pad8[0x64]; s32 f6C; char pad70[0x30]; } Ent_1B4;
extern s32 D_002DA51C;
extern Ent_1B4 D_00316D90[];
void func_0025E7B0(void *, f32);

void func_001B4F00(void)
{
    s32 i;
    s32 j;
    Ent_1B4 *p;
    Ent_1B4 *q;

    for (i = 0; i < D_002DA51C; i++) {
        p = &D_00316D90[i];
        p->f6C = 0;
        func_0025E7B0(p->o->unk54, 0.00001f);
        q = p;
        for (j = 0; j < q->o->n; j++) {
            q = &D_00316D90[i];
            q->o->e[j].a = 0;
            q->o->e[j].b = 0;
        }
    }
}
