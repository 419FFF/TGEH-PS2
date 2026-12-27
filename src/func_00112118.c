#include "common.h"

typedef struct { f32 x, y, z, w; } V112;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[0x48]; V112 *unk50; V112 *unk54; V112 *unk58; V112 *unk5C;
    u8 pad60[4]; void *unk64; u8 pad68[8]; s32 unk70; u8 unk74[0x110]; s32 unk184; u8 pad188[0xE4];
    s32 unk26C; f32 unk270[4]; f32 unk280; V112 unk284; V112 unk294; V112 unk2A4; V112 unk2B4;
    u8 pad2C4[0x68]; s32 unk32C; u8 unk330; u8 pad331[3]; s32 unk334; s32 unk338; s32 unk33C;
} Obj112;
typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[3]; u8 unk13; u8 pad14[0xFC]; Obj112 *unk110; u8 pad114[0x1C]; s32 unk130; s32 unk134; } Self112;
typedef unsigned int W112 __attribute__((mode(TI)));
extern W112 D_0031BF2C;
extern char D_002E5080[], D_002E5090[], D_002E5098[], D_002E50A0[];
Obj112 *func_0026DD50(s32, s32, s32);
void func_0014DA68(void *, void *);
s32 func_00145890(s32, s32, s32, void *);
void func_0028BC88(void *);
f32 *func_001C8248(void *, char *, s32);
void func_002C6228(char *, char *, s32);
s32 func_0024DD18(char *);

void func_00112118(Self112 *self)
{
    char buf[256];
    s32 *params = &self->unk130;
    Obj112 *obj;
    f32 *f;

    obj = func_0026DD50(0x340, 1, 1);
    self->unk110 = obj;
    func_0014DA68(self, (u8 *)obj + 8);
    obj->unk0 = params[1];
    obj->unk26C = self->unk130;
    obj->unk284 = *obj->unk58;
    obj->unk2A4 = *obj->unk50;
    obj->unk294 = *obj->unk5C;
    obj->unk2B4 = *obj->unk54;
    obj->unk70 = func_00145890((s32)D_0031BF2C, 7, obj->unk0, self);
    obj->unk4 = 0;
    obj->unk270[0] = 1.0f;
    obj->unk64 = obj->unk270;
    obj->unk280 = -1.0f;
    func_0028BC88(obj->unk74);
    obj->unk184 = 1;
    self->unk13 = 0x4B;
    f = func_001C8248(self, D_002E5080, 0);
    if (f != 0) {
        obj->unk32C = (s32)*f;
    } else {
        obj->unk32C = 0;
    }
    obj->unk330 = 0;
    func_002C6228(buf, D_002E5090, self->unkC);
    obj->unk334 = func_0024DD18(buf);
    func_002C6228(buf, D_002E5098, self->unkC);
    obj->unk338 = func_0024DD18(buf);
    func_002C6228(buf, D_002E50A0, self->unkC);
    obj->unk33C = func_0024DD18(buf);
}
