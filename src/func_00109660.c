#include "common.h"

typedef struct { u8 pad[0x2C]; s32 *unk2C; } M109;
typedef struct { u8 pad[0x2C]; M109 *unk2C; } O109;
typedef struct { O109 *obj; s32 state; s32 pad[3]; } P109;
typedef struct { s32 state; u8 pad4[0x94]; void *prop; u8 pad9C[0x4C]; s32 unkE8; u8 padEC[0x1F8]; s32 kind; f32 unk2E8; u8 pad2EC[4]; P109 parts[3]; s32 unk32C; s32 unk330; s32 anim[2]; u8 unk33C; } D109;
typedef struct { u8 pad0[0x2C]; O109 *unk2C; u8 pad30[0x68]; s32 unk98; u8 pad9C[0x74]; D109 *unk110; u8 pad114[0x1C]; s32 unk130; } S109;
extern char D_002E47A0[], D_002E47C0[], D_002E47D8[], D_002E47E0[], D_002E47E8[];
D109 *func_0026DD50(s32, s32, s32);
void func_0014DA68(S109 *, void *);
s32 func_00145890(s32, s32, s32, S109 *);
void *func_001C8248(S109 *, char *, s32);
int func_002C6228(char *, const char *, ...);
O109 *func_001C8130(S109 *, char *);
void func_002756A8(M109 *, s32);
void func_00274298(M109 *, s32);
void func_00274660(s32, M109 *, s32);
s32 func_00259C20(s32, char *);
extern s32 D_0031BF2C;
void func_00109660(S109 *self)
{
    D109 *d;
    s32 parent;
    s32 i;
    char name[64];
    d = self->unk110 = func_0026DD50(0x340, 1, 1);
    d->kind = self->unk130;
    func_0014DA68(self, (u8 *)d + 0x80);
    d->unkE8 = func_00145890(D_0031BF2C, 0x11, d->kind, self);
    d->prop = func_001C8248(self, D_002E47A0, 0);
    d->state = 0;
    d->unk2E8 = *(f32 *)func_001C8248(self, D_002E47C0, 0);
    parent = *(s32 *)self->unk2C->unk2C;
    for (i = 0; i < 3; i++) {
        O109 *obj;
        func_002C6228(name, D_002E47D8, i + 1);
        obj = func_001C8130(self, name);
        func_002756A8(obj->unk2C, 0);
        d->parts[i].obj = obj;
        d->parts[i].state = 0;
        func_00274298(obj->unk2C, *obj->unk2C->unk2C);
        func_00274660(parent, obj->unk2C, 8);
    }
    d->anim[0] = func_00259C20(self->unk98, D_002E47E0);
    d->anim[1] = func_00259C20(self->unk98, D_002E47E8);
    d->unk33C = 1;
    d->unk330 = 0;
    d->prop = 0;
}
