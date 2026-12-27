#include "common.h"

typedef struct { s32 unk0; u8 pad[0x50]; s32 unk54; s32 unk58; } Sub_176AD0;
typedef struct { u8 pad0[0x38]; s32 unk38; } Info_176AD0;
typedef struct { u8 pad0[0xE0]; Info_176AD0 *info; u8 padE4[0x230]; Sub_176AD0 *mesh; } Obj_176AD0;
extern u32 D_00338978;
extern Obj_176AD0 *D_00338980[];
extern s32 D_00327A98;
extern char D_002EA428[];
extern char D_002EA450[];
int func_002C6228(char *, const char *, ...);
s32 func_00289108(char *);
Sub_176AD0 *func_0026DD50(s32, s32, s32);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);

void func_00176AD0(void)
{
    u32 i;

    for (i = 0; i < D_00338978; i++) {
        Obj_176AD0 *p = D_00338980[i];
        char a[128];
        char b[128];

        func_002C6228(a, D_002EA428, D_00327A98 - 3, D_00327A98 - 3, p->info->unk38);
        func_002C6228(b, D_002EA450, D_00327A98 - 3, D_00327A98 - 3, p->info->unk38);
        if (func_00289108(b) || func_00289108(a)) {
            p->mesh = func_0026DD50(0x5C, 1, 1);
            p->mesh->unk54 = func_00261D40(a, 0);
            p->mesh->unk58 = func_00262A00(p->mesh->unk54, 0);
        }
    }
}
