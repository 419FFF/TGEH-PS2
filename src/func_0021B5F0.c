#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx16;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 pad8[2];
    Mtx16 a;
    Mtx16 b;
    u8 pad90[0xAC - 0x90];
    s32 unkAC;
    s32 unkB0;
    s32 padB4;
    s32 unkB8;
    s32 padBC;
    s32 unkC0;
    s32 padC4[3];
} Slot;
typedef struct {
    u8 pad0[0x600];
    Slot slot[2];
    u8 pad7A0[0xC0C - 0x7A0];
    f32 unkC0C;
    u8 padC10[0xC];
    s32 unkC1C;
    s32 unkC20;
} Game;
extern Game *D_00332534;
extern u32 D_00346208[11];
extern u32 D_00346234, D_00346238;
void func_001C8F70(s32);
void func_002756A8(s32, s32);

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 rnd(void) {
    u32 x;
    u32 *p = &D_00346208[D_00346234];
    u32 *q = &D_00346208[D_00346238];
    x = rotl3(*p + *q);
    *p = x;
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}
static inline f32 bits(u32 u) { union { u32 u; f32 f; } c; c.u = u; return c.f; }
static inline f32 frnd(void) { return bits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

void func_0021B5F0(void) {
    Game *g = D_00332534;
    Slot *s;
    Slot *other;
    Mtx16 a, b;
    s32 count, n;

    g->slot[0].unkB0 = 0;
    g->slot[1].unkB0 = 0;
    count = g->unkC1C;
    n = g->unkC20;
    if (n < count) {
        s = &g->slot[1];
        other = &g->slot[1];
    } else if (count < n) {
        s = &g->slot[0];
        other = &g->slot[1];
    } else {
        f32 r = frnd();
        s = &g->slot[1];
        other = &g->slot[1];
        if (r > 0.5f) s = &g->slot[0];
    }
    a = s->a;
    b = s->b;
    b.m[3][0] = a.m[3][0];
    b.m[3][1] = a.m[3][1];
    b.m[3][2] = a.m[3][2];
    b.m[3][3] = a.m[3][3];
    s->a = b;
    if (s == other) {
        g->unkC20++;
    } else {
        g->unkC1C++;
        g->unkC0C = frnd() * 5.0f + 5.0f;
    }
    func_001C8F70(s->unk0);
    func_002756A8(s->unk4, 1);
    s->unkB0 = 1;
    s->unkAC = 0;
    s->unkB8 = 0;
    s->unkC0 = 1;
}
