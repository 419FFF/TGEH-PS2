#include "common.h"

typedef struct { s32 object; s32 unk4; f32 maxDist; s32 unkC; u8 unk10[3]; u8 flags; u8 unk14[0x10]; f32 center[4]; f32 radius; } Caster27A;
typedef struct { s32 owner; s32 object; s32 frame; u8 unkC[0x4C]; f32 pos[3]; f32 dist; } Slot27A;
extern f32 D_00342D10[];
extern f32 D_00342D58[][4];
extern u32 D_00342E18[];
extern Slot27A *D_00342E20[];
extern s32 D_002DCEF8[];
void func_00275300(s32, s32 *);
void func_00278528(Caster27A *, s32);
void func_0028D740(f32 *, f32 *, s32);
void func_0028D898(f32 *, f32 *, f32 *);
f32 func_0028BEA8(f32 *, f32 *);
f32 func_0028BF30(f32 *);
Slot27A *func_002781B0(s32, s32, Caster27A *);
static __inline__ void copy27A(f32 *d, const f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_0027A260(Caster27A *caster, s32 owner) {
    f32 pos[4];
    f32 plane[4];
    s32 m;
    f32 depth;
    u32 i;
    Slot27A *slot;
    s32 object;

    if (caster == 0) {
        return;
    }
    func_00275300(caster->object, &m);
    caster->radius = -1.0f;
    func_00278528(caster, m);
    if (caster->radius < 0.0f) {
        return;
    }
    i = 0;
    func_0028D740(pos, caster->center, m);
    func_0028D898(plane, pos, D_00342D10);
    for (; i < 6; i++) {
        if (caster->radius < func_0028BEA8(plane, D_00342D58[i])) {
            break;
        }
    }
    if (i < 6) {
        return;
    }
    depth = func_0028BF30(plane);
    if (!(caster->flags & 0x10) && caster->maxDist < depth) {
        return;
    }
    object = caster->object;
    slot = 0;
    for (i = 0; i < D_00342E18[0]; i++) {
        Slot27A *s = D_00342E20[i];
        if (s->owner == owner && s->object == object) {
            slot = s;
            break;
        }
    }
    if (slot == 0) {
        Slot27A *n = func_002781B0(owner, object, caster);
        D_00342E20[i] = n;
        D_00342E18[0]++;
        slot = n;
    }
    slot->frame = D_002DCEF8[0];
    slot->dist = depth;
    copy27A(slot->pos, pos);
}
