#include "common.h"

typedef struct { u8 p0[0x10]; f32 half[3]; u8 p1C[4]; u16 flags20; u8 p22[0xAE]; u16 flagsD0; } Obj_16FDD8;
typedef struct { Obj_16FDD8 *obj; f32 radiusSq; f32 center[4]; } Entry_16FDD8;
typedef struct { u8 p0[0x27C]; u32 count; Entry_16FDD8 *entries; } World_16FDD8;
typedef struct { s32 type; Obj_16FDD8 *obj; s32 unk8; } Hit_16FDD8;
f32 func_0028BE18(f32 *, f32 *);
static inline f32 fab_16FDD8(f32 x) { return x >= 0.0f ? x : -x; }

void func_0016FDD8(World_16FDD8 *self, f32 *pos, Hit_16FDD8 *out, s32 *cnt, f32 r)
{
    u32 i;
    for (i = 0; i < self->count; i++) {
        Entry_16FDD8 *e;
        if (*cnt == 200) return;
        e = &self->entries[i];
        if (!((e->obj->flags20 ^ 1) & 1)) continue;
        if (e->obj->flagsD0 & 4) {
            f32 t = e->radiusSq + r * r;
            if (t < func_0028BE18(pos, e->center)) continue;
        } else {
            if (fab_16FDD8(pos[0] - e->center[0]) > e->obj->half[0] + r) continue;
            if (fab_16FDD8(pos[1] - e->center[1]) > e->obj->half[1] + r) continue;
            if (fab_16FDD8(pos[2] - e->center[2]) > e->obj->half[2] + r) continue;
        }
        out[*cnt].obj = e->obj;
        out[*cnt].unk8 = 0;
        out[*cnt].type = 10;
        (*cnt)++;
    }
}
