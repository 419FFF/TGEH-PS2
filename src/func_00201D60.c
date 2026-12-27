#include "common.h"

typedef struct {
    s32 state; f32 unk4; f32 unk8; char p0[0x50]; f32 unk5C; char p1[0x34]; f32 unk94; s32 unk98;
    char p2[0x6CC]; s32 unk768; s32 unk76C; s32 unk770;
} S_Kart;
extern S_Kart D_0032A190;
extern f32 D_002DAB30;
extern char D_002F3298[];
extern s32 D_00320058;
extern s32 D_00339188;
extern s32 D_0033918C;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
void func_001D2960(f32);
void func_001E87E0(f32);
void func_001E8708(void);
void func_001E8778(void);
void func_00201C30(void);
void func_00201B00(void);
void func_00201690(void);
void func_00201770(void);
void func_00200C98(void);
void func_00200B40(void);
void func_00201850(void);
void func_00254048(s32, s32, s32);
s32 func_0024DC88(s32, char *);
void func_0024D438(s32);

static inline u32 rotl(u32 v, s32 n) { return (v << n) | (v >> (32 - n)); }

static inline u32 rndu(void) {
    u32 r;
    r = rotl(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234--] = r;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return r;
}

static inline f32 bits(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}

static inline f32 rnd(void) {
    return bits((rndu() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00201D60(void) {
    D_0032A190.unk4 += D_002DAB30;
    func_001D2960((75.0f - D_0032A190.unk8) / 75.0f * 100.0f);
    func_001E87E0(D_0032A190.unk8);
    switch (D_0032A190.state) {
    case 0:
        D_0032A190.state = 1;
        break;
    case 1:
        D_0032A190.unk8 -= D_002DAB30;
        D_0032A190.unk94 += D_002DAB30 * 500.0f;
        if (D_0032A190.unk94 > 1000.0f) D_0032A190.unk94 = 1000.0f;
        D_0032A190.unk5C += D_0032A190.unk94 * D_002DAB30;
        if (D_0032A190.unk8 < 0.0f) {
            D_0032A190.unk8 = 0.0f;
            D_0032A190.state = 2;
            D_0032A190.unk4 = 0.0f;
        }
        break;
    case 2:
        D_0032A190.unk94 = 0.0f;
        if (D_0032A190.unk98 >= 500) {
            if (D_0032A190.unk770 == 0) func_00254048(D_00339188, D_00320058, D_00320058);
            if (D_0032A190.unk770 == 1) func_00254048(D_0033918C, D_00320058, D_00320058);
            func_001E8708();
        } else {
            func_001E8778();
        }
        D_0032A190.state = 3;
        return;
    }
    func_00201C30();
    func_00201B00();
    func_00201690();
    func_00201770();
    if (D_0032A190.state != 0) {
        func_00200C98();
        func_00200B40();
        func_00201850();
    }
    if (rnd() < 0.01f) {
        func_0024D438(func_0024DC88(D_0032A190.unk768, D_002F3298));
    }
}
