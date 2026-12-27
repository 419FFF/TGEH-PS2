#include "common.h"

typedef struct { f32 x, y, z, w; } Vec1506E0;
typedef struct { void *obj; s32 unk4; } Ent1506E0;
typedef struct { char pad0[0xD4]; u32 count; Ent1506E0 *entries; } List1506E0;
typedef struct { char pad0[8]; List1506E0 *list; } Anim1506E0;
typedef struct { char pad0[0x2C]; s32 model; char pad30[0xE8 - 0x30]; f32 pos[3]; f32 vel[3]; } Src1506E0;
typedef struct {
    char pad0[0x68]; Anim1506E0 *anim; char pad6C[8]; f32 unk74; char pad78[0xA0 - 0x78];
    s32 unkA0; char padA4[0x134 - 0xA4]; s8 unk134; char pad135[0x140 - 0x135];
    f32 unk140[3]; char pad14C[0x160 - 0x14C]; f32 unk160; char pad164[0x184 - 0x164];
    f32 unk184[3]; f32 unk190; f32 unk194; f32 unk198;
} Dst1506E0;
void func_00275280(s32, f32 (*)[4]);
void func_0028D7F8(Vec1506E0 *, f32 (*)[4]);
void func_00141570(Anim1506E0 *, Vec1506E0 *);
void func_001415B0(Anim1506E0 *, Vec1506E0 *);
void func_001414B0(Anim1506E0 *, s32, s32);
f32 func_0028C0A0(Vec1506E0 *);
f32 sqrtf(f32);
f32 func_00143E10(f32, f32);

static inline void copy3_1506E0(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_001506E0(Src1506E0 *self, Dst1506E0 *out)
{
    f32 mtx[4][4];
    Vec1506E0 pos;
    Vec1506E0 dir;
    Vec1506E0 facing;
    f32 speed;
    u32 i;

    out->unkA0 = 0x11;
    func_00275280(self->model, mtx);
    copy3_1506E0(&pos.x, self->pos);
    pos.y = 0.0f;
    func_0028D7F8(&pos, mtx);
    copy3_1506E0(out->unk184, &pos.x);
    copy3_1506E0(out->unk140, &pos.x);
    func_00141570(out->anim, &pos);
    func_001415B0(out->anim, &pos);
    func_001414B0(out->anim, 1, 0);
    dir.x = mtx[2][0];
    dir.z = mtx[2][2];
    dir.y = 0.0f;
    func_0028C0A0(&dir);
    out->unk190 = dir.x;
    out->unk194 = dir.z;
    speed = sqrtf(self->vel[0] * self->vel[0] + self->vel[2] * self->vel[2]);
    if (speed > out->unk74) {
        out->unk198 = speed;
    } else {
        out->unk198 = out->unk74;
    }
    facing.x = mtx[2][0];
    facing.z = mtx[2][2];
    facing.y = 0.0f;
    func_0028C0A0(&facing);
    out->unk160 = func_00143E10(facing.x, facing.z);
    out->unk134 = -1;
    for (i = 0; i != out->anim->list->count; i++) {
        if (self == out->anim->list->entries[i].obj) {
            out->unk134 = i;
            break;
        }
    }
}
