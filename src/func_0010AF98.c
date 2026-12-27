#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 m[4][4]; } M4;
typedef struct { f32 x, y, z; } V3;
void *func_0026DD50(s32, s32, s32);
s32 func_00145890(s32, s32, s32, void *);
void *func_001C8248(void *, char *, s32);
u8 *func_001C8808(void *, char *);
void func_00275280(s32, M4 *);
void func_0028D7F8(V4 *, M4 *);
void func_0028C0A0(V4 *);
f32 func_00143E10(f32, f32);
extern s32 D_0031BF2C;
extern char D_002E48C0[], D_002E48D8[], D_002E48E8[], D_002E48F8[], D_002E4908[], D_002E4918[], D_002E4930[], D_002E4948[];

static inline void vcopy(V3 *d, V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

typedef struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10, unk14, unk18, unk1C, unk20, unk24;
    V3 unk28;
    s32 unk34;
    s8 pad38[0xA0 - 0x38];
    f32 unkA0;
    V3 unkA4;
    f32 unkB0;
    s8 padB4[0x144 - 0xB4];
    V3 unk144;
} Ai;
typedef struct { s32 a, b; f32 c; } Parm;
typedef struct {
    s8 pad0[0x2C];
    s32 model;
    s8 pad30[0xE8 - 0x30];
    V3 pos;
    s8 padF4[0x110 - 0xF4];
    Ai *ai;
    s8 pad114[0x130 - 0x114];
    Parm parm;
} Ent;

void func_0010AF98(Ent *self) {
    Ai *p;
    Parm *parm;
    V3 *v;
    M4 mtx;
    V4 pos, facing;

    p = func_0026DD50(0x154, 1, 1);
    self->ai = p;
    parm = &self->parm;
    p->unk8 = parm->a;
    p->unk4 = parm->c;
    p->unk34 = parm->b;
    p->unkC = func_00145890(D_0031BF2C, 0x33, p->unk8, self);
    p->unk10 = (s32)func_001C8248(self, D_002E48C0, 0);
    p->unk18 = (s32)func_001C8248(self, D_002E48D8, 0);
    p->unk14 = (s32)func_001C8248(self, D_002E48E8, 0);
    p->unkA0 = *(f32 *)func_001C8248(self, D_002E48F8, 0);
    vcopy(&p->unk28, (V3 *)(func_001C8808(self, D_002E4908) + 0x54));
    v = func_001C8248(self, D_002E4908, 0);
    if (v) {
        vcopy(&p->unk28, v);
    }
    p->unk1C = (s32)func_001C8248(self, D_002E4918, 0);
    p->unk20 = (s32)func_001C8248(self, D_002E4930, 0);
    p->unk24 = (s32)func_001C8248(self, D_002E4948, 0);
    p->unk0 = 0;
    func_00275280(self->model, &mtx);
    vcopy((V3 *)&pos, &self->pos);
    pos.y = 0.0f;
    func_0028D7F8(&pos, &mtx);
    vcopy(&p->unkA4, (V3 *)&pos);
    facing.x = mtx.m[2][0];
    facing.y = 0.0f;
    facing.z = mtx.m[2][2];
    func_0028C0A0(&facing);
    p->unkB0 = func_00143E10(facing.x, facing.z);
    vcopy(&p->unk144, (V3 *)&pos);
}
