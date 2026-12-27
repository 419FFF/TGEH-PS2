#include "common.h"

typedef struct { s32 unk0, unk4; f32 unk8, unkC; f32 pos[3]; } Item1AFB50;
typedef struct { f32 x, y, z, w; } V4_1AFB50;
extern Item1AFB50 *D_002DA3F8;
extern s32 D_002DA3FC;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern void func_002C5700(void *, s32, s32);
extern void func_001B1B28(void *, void *, s32, s32, f32, f32);

static inline u32 rotl3_1AFB50(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 random32_1AFB50(void) {
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v = rotl3_1AFB50(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return v;
}
static inline f32 bits_1AFB50(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}
static inline f32 rnd_1AFB50(void) {
    return bits_1AFB50((random32_1AFB50() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001AFB50(f32 *pos) {
    V4_1AFB50 v;
    Item1AFB50 *item;
    f32 r;
    if (D_002DA3FC < 12) {
        item = &D_002DA3F8[D_002DA3FC++];
        r = rnd_1AFB50();
        item->unk0 = 0;
        item->unk4 = 0;
        item->unk8 = r * 0.15f + 0.15f;
        item->unkC = rnd_1AFB50() * 30.0f + 20.0f;
        item->pos[0] = pos[0];
        item->pos[1] = pos[1] + 5.0f;
        item->pos[2] = pos[2];
        func_002C5700(&v, 0, 16);
        v.y = 1.0f;
        func_001B1B28(&v, item->pos, 0x848484, 0, item->unkC * 0.75f, 0.7f);
    }
}
