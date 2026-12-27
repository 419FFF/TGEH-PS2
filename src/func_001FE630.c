#include "common.h"

typedef struct { s32 unk0[10]; s32 frame; s32 unk2C; } Frame1FE;
typedef struct { u8 p0[0x14C]; Frame1FE *frames; } Model1FE;
typedef struct { u8 p0[0x2C]; s32 unk2C; } Obj1FE;
typedef struct { Obj1FE *obj; s32 active; s32 pad8[2]; f32 pos[3]; u8 pad1C[0x2C]; } Item1FE;
typedef struct { s32 count; u8 pad[0x8C]; } Group1FE;
typedef struct {
    /* 0x000 */ s32 state; f32 time; s32 ticks; s32 unkC; f32 vel; u8 p14[0x4C];
    /* 0x060 */ f32 v60[3]; u8 p6C[0x14]; f32 v80[3]; u8 p8C[0x2C];
    /* 0x0B8 */ f32 unkB8; u8 pBC[0x10]; f32 unkCC, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4; s32 unkE8;
    /* 0x0EC */ u8 pEC[0x7A4];
    /* 0x890 */ Item1FE items[10];
    /* 0xB60 */ u8 pB60[8]; s32 unkB68; u8 pB6C[0x30];
    /* 0xB9C */ Group1FE groups[5];
    /* 0xE6C */ u8 pad_[1];
} State1FE;
typedef struct {
    u8 p0[0xE50]; f32 camx, camy, camz; u8 pE5C[8]; f32 fade; u8 pE68[0x18];
    s32 snd[3]; u8 pE8C[0x18]; s32 unkEA4; u8 pEA8[0x14]; s32 unkEBC; u8 pEC0[0x290];
    s32 unk1150; u8 p1154[4]; s32 unk1158; u8 p115C[4]; s32 unk1160; u8 p1164[0xC]; s32 turn; u8 p1174[0x78]; f32 unk11EC;
} Ext1FE;
typedef struct { u8 p0[0x10]; u8 *data; } Pad1FE;

extern f32 D_002DAB30;
extern State1FE D_00328EC0;
extern Model1FE *D_0032A0F0[];
extern Pad1FE *D_0031BEC4;
extern s32 D_003279E0;
extern s32 D_00327A88;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

void func_001E7FD0(s32);
void func_001E8708(void);
void func_001E8778(void);
void func_001F97F0(s32);
void func_001F9EA8(f32 *, f32);
void func_001F9EC8(void);
void func_001FA1A8(void);
void func_001FA2E0(void);
void func_001FA4D8(void);
void func_001FA6E8(void);
void func_001FA888(void);
void func_001FAA98(f32, f32, f32);
void func_001FB118(void);
void func_001FB670(void);
void func_001FBAA0(void);
void func_001FC058(void);
void func_001FC3C8(void);
void func_001FC728(void);
void func_001FD950(void);
void func_001FDD18(f32 *, f32, f32);
void func_001FDD68(void);
void func_001FDFE0(void);
void func_001FE538(void);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
void func_0024DC68(s32, f32);
void func_00275280(s32, f32 *);
void func_002756A8(s32, s32);
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);

static inline u32 rnd_1FE(void) {
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *s = &D_00346208[i];
    u32 v = *s + D_00346208[j];
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}
static inline f32 bits_1FE(u32 x) { return *(f32 *)&x; }
static inline f32 frnd_1FE(void) { return bits_1FE((rnd_1FE() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

#define S D_00328EC0
#define E (*(Ext1FE *)&D_00328EC0)

void func_001FE630(void) {
    f32 p[3];
    f32 m[16];
    s32 i;

    E.fade += D_002DAB30 * 0.5f;
    if (E.fade > 1.0f) E.fade = 1.0f;
    S.unkE4 -= 75.0f;
    {
        s32 k, l;
        for (k = 0; k < 16; k++) {
            Frame1FE *f = D_0032A0F0[k]->frames;
            for (l = 0; l < 12; l++) {
                if (!(l & 1)) f[l].frame += 2;
                else f[l].frame -= 2;
                f[l].frame &= 0x1F;
            }
        }
    }
    S.time += D_002DAB30;
    S.ticks++;
    func_001E7FD0(1);

    switch (S.state) {
    case 0:
        if (S.time > 3.0f) {
            S.time = 0.0f;
            S.state = 1;
        }
        break;
    case 1:
        S.unkD0 += D_002DAB30 * 1.5f;
        if (S.unkD0 >= 0.0f) {
            S.time = 0.0f;
            S.state = 2;
            S.ticks = 0;
            func_001F97F0(1);
        }
        break;
    case 2:
        if (S.ticks % 3 == 0) {
            f32 a = frnd_1FE() * 2.0f - 1.0f;
            f32 b = frnd_1FE() * 2.0f - 1.0f;
            func_001FAA98(a, b, frnd_1FE() * 0.5f + 1.0f);
        }
        if (S.ticks == (s32)((f32)E.unk1160 / D_002DAB30)) {
            S.time = 0.0f;
            S.state = 3;
        }
        break;
    case 3:
        S.unkD8 -= D_002DAB30;
        if (S.unkD8 <= 0.0f) {
            S.unkD8 = 0.0f;
            S.state = 4;
            S.time = 0.0f;
        }
        break;
    case 4:
        S.unkD4 += D_002DAB30 * 2000.0f;
        if (S.unkD4 > 13000.0f) {
            S.unkD4 = 13000.0f;
            S.state = 5;
            S.time = 0.0f;
            S.ticks = 0;
            S.unkB68 = 0;
            func_001F97F0(0);
        }
        break;
    case 5:
        if (!(S.ticks & 0x1F) && S.unkB68 < E.unk1158) func_001FD950();
        if (S.unkB68 >= E.unk1158) {
            for (i = 0; i < 10; i++) {
                if (S.items[i].active) {
                    func_001F9EA8(S.items[i].pos, 500.0f);
                    S.items[i].active = 0;
                    func_002756A8(S.items[i].obj->unk2C, 0);
                }
            }
            S.state = 6;
            S.unkC = 0;
            S.time = 0.0f;
        }
        break;
    case 6:
        if (*(s16 *)(D_0031BEC4->data + D_003279E0 * 0x18 + 0x10)) {
            func_0024D2C0(E.unkEA4, 0);
            S.unkC = 0;
            S.state = 7;
            S.time = 0.0f;
            S.unkB68 = 0;
        }
        break;
    case 7: {
        f32 total;
        S.unkD4 -= D_002DAB30 * 2000.0f;
        if (S.unkD4 < 4000.0f) S.unkD4 = 4000.0f;
        E.unk11EC -= D_002DAB30 / (f32)E.unk1150;
        if (E.unk11EC < 0.0f) {
            E.unk11EC = 0.0f;
            S.state = 8;
        }
        func_001FC058();
        total = 0.0f;
        for (i = 0; i < 5; i++) total += S.groups[i].count;
        if (total == 0.0f) {
            S.time = 0.0f;
            S.state = 10;
        }
        break;
    }
    case 8:
        func_001FDD18(&S.unkCC, 0.0f, D_002DAB30 * 0.5f);
        func_001FDD18(&S.unkD0, 0.0f, D_002DAB30 * 0.5f);
        S.unkD4 += D_002DAB30 * 2000.0f;
        if (S.unkD4 > 7000.0f) {
            S.unkD4 = 7000.0f;
            S.state = 9;
            S.time = 0.0f;
            S.ticks = 0;
        }
        break;
    case 9:
        S.unkD8 += D_002DAB30;
        if (S.unkD8 > 3.1415927f) {
            S.unkD8 = 3.1415927f;
            S.state = 2;
            S.time = 0.0f;
            S.ticks = 0;
            S.vel = 0.0f;
            func_001F97F0(1);
        }
        break;
    case 10:
        S.unkD0 += S.vel * D_002DAB30;
        S.vel += D_002DAB30 * -0.2f;
        S.unkDC += S.vel * 0.02f;
        if (frnd_1FE() < 0.2f) {
            f32 r = frnd_1FE() * 200.0f;
            f32 ang = frnd_1FE() * 2.0f * 3.1415927f;
            f32 vol;
            p[0] = S.v80[0] + r * func_0028AFE8(ang);
            p[1] = S.v80[1] + r * func_0028B230(ang);
            p[2] = S.v80[2] + 800.0f;
            func_001F9EA8(p, frnd_1FE() * 500.0f + 500.0f);
            E.turn = (E.turn + 1) % 3;
            vol = 1.0f - S.time * 0.25f;
            if (vol < 0.0f) vol = 0.0f;
            if (E.turn == 0) {
                func_0024DC68(E.snd[0], vol);
                func_0024D2C0(E.snd[0], 0);
            }
            if (E.turn == 1) {
                func_0024DC68(E.snd[1], vol);
                func_0024D2C0(E.snd[1], 0);
            }
            if (E.turn == 2) {
                func_0024DC68(E.snd[2], vol);
                func_0024D2C0(E.snd[2], 0);
            }
        }
        if (S.unkD0 < -5.0f) {
            S.time = 0.0f;
            S.state = 12;
        }
        break;
    case 11:
        S.unkB8 += S.vel * D_002DAB30;
        S.vel += D_002DAB30 * -0.2f;
        S.unkE0 += S.vel * 0.02f;
        if (frnd_1FE() < 0.2f) {
            f32 r = frnd_1FE() * 200.0f;
            f32 ang = frnd_1FE() * 2.0f * 3.1415927f;
            f32 vol;
            p[0] = S.v60[0] + r * func_0028AFE8(ang);
            p[1] = S.v60[1] + r * func_0028B230(ang);
            p[2] = S.v60[2] + frnd_1FE() * 400.0f - 200.0f;
            func_001F9EA8(p, frnd_1FE() * 500.0f + 500.0f);
            E.turn = (E.turn + 1) % 3;
            vol = 1.0f - S.time * 0.25f;
            if (vol < 0.0f) vol = 0.0f;
            if (E.turn == 0) {
                func_0024DC68(E.snd[0], vol);
                func_0024D2C0(E.snd[0], 0);
            }
            if (E.turn == 1) {
                func_0024DC68(E.snd[1], vol);
                func_0024D2C0(E.snd[1], 0);
            }
            if (E.turn == 2) {
                func_0024DC68(E.snd[2], vol);
                func_0024D2C0(E.snd[2], 0);
            }
        }
        if (S.time > 8.0f) {
            S.state = 13;
            S.time = 0.0f;
            func_0024D2C0(E.unkEBC, 0);
            func_0024D438(S.unkE8);
        }
        break;
    case 12:
        func_001E8708();
        return;
    case 13:
        if (S.time > 2.0f) func_001E8778();
        break;
    }

    func_00275280(D_00327A88, m);
    E.camx = m[12];
    E.camy = m[13];
    E.camz = m[14];
    func_001FB118();
    func_001FBAA0();
    func_001FB670();
    func_001F9EC8();
    func_001FA2E0();
    func_001FA4D8();
    func_001FA6E8();
    func_001FE538();
    func_001FDFE0();
    func_001FA888();
    func_001FDD68();
    func_001FA1A8();
    func_001FC3C8();
    func_001FC728();
}
#undef S
#undef E
