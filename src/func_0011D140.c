#include "common.h"

extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern u8 D_00324528[];
extern u32 D_002DABB0;
extern f32 D_0031BDAC;

typedef struct { char pad0[0x2C]; void *unk2C; } S_11D140_model;
typedef struct { char pad0[0x2C]; S_11D140_model *unk2C; } S_11D140_arg;
typedef struct {
    char pad0[0x13];
    u8 type;
    char pad14[0x18];
    void *unk2C;
    char pad30[0xE0];
    s32 unk110;
    s32 state;
    char pad118[0x20];
    f32 time;
    char pad13C[4];
    char unk140[4];
} S_11D140_ent;
extern S_11D140_ent *D_0031C1D8[];
typedef struct { f32 m[4][4]; } S_11D140_mtx __attribute__((aligned(16)));

extern void func_0015E240(void *);
extern void func_001C8F70(void *);
extern s32 func_0023F970(void *);
extern void func_0023F9F0(void *);
extern void func_00274ED8(void *, void *, s32);
extern void func_00275280(void *, void *);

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
static inline f32 bitsf(u32 u) { union { u32 u; f32 f; } c; c.u = u; return c.f; }
static inline f32 frnd(void) { return bitsf((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

void func_0011D140(S_11D140_arg *arg0) {
    S_11D140_mtx m;
    S_11D140_ent *found, *e;
    f32 best;
    u32 i;
    f32 limit;

    limit = 1.0f - (f32)(D_00324528[0x1064] - 1) / (f32)(D_00324528[0x1065] - 1);
    if (frnd() >= limit) return;
    best = D_0031BDAC + 100.0f;
    found = 0;
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i] && D_0031C1D8[i]->type == 0x34) {
            e = D_0031C1D8[i];
            if (e->state == 6) break;
            if (e->time < best) {
                if (e->state == 0) {
                    found = e;
                    best = e->time;
                }
            }
        }
    }
    if (i >= D_002DABB0) {
        if (!found) return;
        e = found;
        func_0015E240(e->unk140);
        e->state = 0;
    }
    func_001C8F70(e);
    e->state = 7;
    e->time = D_0031BDAC + 10.0f;
    func_00275280(arg0->unk2C, &m);
    m.m[3][1] += 100.0f;
    e->unk110 = func_0023F970(*(void **)arg0->unk2C->unk2C);
    func_00274ED8(e->unk2C, &m, 0);
    func_0023F9F0(e);
}
