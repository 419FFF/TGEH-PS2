#include "common.h"

typedef struct { f32 x, y, z, w; } V134;
typedef struct { f32 pos[3]; f32 padC; void *held; u8 pad14[8]; f32 unk1C; u8 pad20[4]; u8 unk24; u8 pad25[3]; s32 unk28; } Jump134;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0x34]; u8 unk64[0x84]; f32 pos[3]; u8 padF4[0x5C]; Jump134 jump; } Obj134;
typedef struct { u8 pad0[0x40]; f32 vel[3]; u8 pad4C[0x4C]; f32 unk98; f32 unk9C; f32 unkA0; u8 padA4[0x39C]; f32 unk440; Obj134 *target; } State134;
typedef struct { s32 a; s32 b; f32 c; } Anim134;
extern s32 D_003390E4[], D_003390E8[], D_003390EC[];
extern char D_002E72E8[];
void func_00275300(s32, void *);
void func_0028D7F8(void *, s32);
void func_0028C3A8(void *, void *, f32);
f32 func_0028C0A0(f32 *);
s32 func_00101050(void *);
void func_00254048(s32, void *, s32);
Anim134 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00122498(void *);
void func_001AA548(s32, f32);

static inline void copy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_001349C8(Obj134 *self, State134 *st)
{
    V134 a;
    V134 b;
    V134 dir;
    s32 node;
    s32 node2;
    Jump134 *jump;
    Obj134 *target;
    Anim134 *anim;

    if (st->target != 0) {
        func_00275300(self->unk2C, &node);
        copy3(&a.x, self->pos);
        func_0028D7F8(&a, node);
        target = st->target;
        copy3(&b.x, target->pos);
        func_00275300(target->unk2C, &node2);
        func_0028D7F8(&b, node2);
        dir.x = a.x - b.x;
        dir.y = 0.0f;
        dir.z = a.z - b.z;
        func_0028C0A0(&dir.x);
        func_0028C3A8(&st->unk98, &dir, 500.0f);
        st->unk9C = 1500.0f;
    } else {
        st->unk98 = 0.0f;
        st->unk9C = 1500.0f;
        st->unkA0 = 0.0f;
    }
    jump = &self->jump;
    if (func_00101050(self) == 0) {
        jump->unk24 = 1;
        jump->unk1C = st->unk440;
        if (st->target != 0) {
            jump->held = st->target;
            jump->unk28 = 0;
        } else {
            jump->held = 0;
            jump->unk28 = 1;
        }
        copy3(jump->pos, st->vel);
        func_00254048(D_003390E4[0], self, 0);
        func_00254048(D_003390E8[0], self, 0);
        func_00254048(D_003390EC[0], self, 0);
    }
    anim = func_001C8248(self, D_002E72E8, 0);
    func_001CE8E0(self->unk64, 1, anim->a, anim->b, anim->c, 0.2f);
    func_00122498(self);
    func_001AA548(2, 0.0f);
}
