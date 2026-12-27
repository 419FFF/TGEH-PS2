#include "common.h"

typedef struct { f32 x, y; } P1B5198;
typedef struct {
    s32 unk0; s32 *unk4; s32 unk8; f32 *unkC; s32 unk10; f32 *unk14; s32 unk18; P1B5198 *unk1C; s32 unk20; f32 *unk24;
} S1B5198;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern S1B5198 *func_0025E478(s32, s32, s32, s32, s32);
extern void func_0025E5D8(void *);
extern void func_0025E608(void *, f32);
extern void func_0025E600(void *, f32);
extern void func_0025E610(void *, f32, f32);
extern void func_0025E620(void *, f32, f32, f32, f32);
extern void func_0025E700(void *, f32, f32);
extern void func_0025E7B0(void *, f32);

static inline u32 rotl1B5198(u32 v, s32 n) { return (v << n) | (v >> (32 - n)); }
static inline u32 rndu1B5198(void) {
    u32 r;
    r = rotl1B5198(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234--] = r;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return r;
}
static inline f32 bits1B5198(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}
static inline f32 rnd1B5198(void) {
    return bits1B5198((rndu1B5198() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001B5198(S1B5198 **arg0, void *arg1) {
    u32 i;

    *arg0 = func_0025E478(1, 1, 1, 5, 4);
    (*arg0)->unk4[0] = 0;
    (*arg0)->unk4[1] = 0;
    (*arg0)->unk4[2] = 0;
    (*arg0)->unkC[0] = 0.0f;
    (*arg0)->unkC[1] = 2.0f;
    (*arg0)->unkC[2] = 0.0f;
    (*arg0)->unk14[0] = 0.8f;
    (*arg0)->unk14[1] = 0.8f;
    (*arg0)->unk14[2] = 0.8f;
    (*arg0)->unk14[3] = 0.4f;
    for (i = 0; i < 5; i++) {
        (*arg0)->unk1C[i].x = (*arg0)->unk1C[i].y = rnd1B5198() * 10.0f + 10.0f;
    }
    *(s32 *)&(*arg0)->unk24[0] = 0;
    (*arg0)->unk24[1] = 0.0f;
    (*arg0)->unk24[2] = 0.5f;
    (*arg0)->unk24[3] = 0.5f;
    (*arg0)->unk24[4] = 0.5f;
    (*arg0)->unk24[5] = 0.0f;
    (*arg0)->unk24[6] = 1.0f;
    (*arg0)->unk24[7] = 0.5f;
    (*arg0)->unk24[8] = 0.0f;
    (*arg0)->unk24[9] = 0.5f;
    (*arg0)->unk24[10] = 0.5f;
    (*arg0)->unk24[11] = 1.0f;
    (*arg0)->unk24[12] = 0.5f;
    (*arg0)->unk24[13] = 0.5f;
    (*arg0)->unk24[14] = 1.0f;
    (*arg0)->unk24[15] = 1.0f;
    func_0025E5D8(arg1);
    func_0025E608(arg1, 0.0f);
    func_0025E600(arg1, 0.5f);
    func_0025E610(arg1, 40.0f, 40.0f);
    func_0025E620(arg1, 0.0f, 0.0f, 0.0f, -1.0f);
    func_0025E700(arg1, 100.0f, 100.0f);
    func_0025E7B0(arg1, 60.0f);
}
