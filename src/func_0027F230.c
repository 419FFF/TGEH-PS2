#include "common.h"

typedef struct {
    u8 pad0[2]; u8 flags; u8 pad3[5];
    s32 x8; s32 xC; s32 x10; s32 x14; s32 x18;
    u8 pad1C[0x14]; s32 x30; u8 pad34[0x14]; s32 x48; u8 pad4C[8]; s32 x54;
    u8 pad58[0x50]; s32 freq; s32 vol; s16 pan; u8 padB2[2]; s32 xB4; u8 upd;
} Chan27F;
typedef struct { u8 pad0[0x26]; u16 flags; u8 pad28[0x108]; s32 x130; } Mod27F;
f32 func_002BDAC8(f32, f32);
long func_002D2B20(long, long) __attribute__((const));
int abs(int);

static inline void setVol27F(Chan27F *c, s32 v) { if (c) c->vol = v; }
static inline void setPan27F(Chan27F *c, s32 v) { if (c) c->pan = v; }

void func_0027F230(Chan27F *s, s32 unused, Mod27F *m) {
    if (s->x8 + s->x18 == 0) {
        s->flags &= 0xFE;
    }
    if (s->flags & 8) {
        s->xB4 = 0;
        s->upd |= 3;
    }
    if (s->flags & 2) {
        setVol27F(s, (s32)((f32)s->x30 * (f32)(s->xC + s->x14) * (f32)s->x54 * (f32)m->x130 * 1.48429535e-8f));
    }
    if (s->flags & 4) {
        s32 e = s->x10;
        s32 v = (s->x48 - 0x20) * ((0x80 - abs(e - 0x80)) / 32) + e;
        v = v < 0 ? 0 : v;
        v = v < 0x100 ? v : 0xFF;
        setPan27F(s, v);
    }
    if (s->flags & 1) {
        if (m->flags & 1) {
            s->freq = (s32)(func_002BDAC8(2.0f, (4608.0f - (f32)s->x8 + (f32)s->x18) / 768.0f) * 8363.0f);
        } else {
            s->freq = func_002D2B20(0xDA7600, s->x8 + s->x18);
        }
    }
    if (s->flags & 0x20) {
        s->upd |= 1;
        s->vol = 0;
    }
}
