#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    void *obj;
    char pad14[0x8C];
    f32 unkA0;
    char padA4[0xA84];
    s8 unkB28;
    char padB29[0x67];
    f32 unkB90;
    f32 unkB94;
    f32 unkB98;
} Game_20FB68;
typedef struct { char pad0[0x150]; s32 state; } State_20FB68;
typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx_20FB68;

extern Game_20FB68 D_0032EC70;
extern State_20FB68 D_0032F830;
extern f32 D_0031BDAC;
extern char D_0032ED7C[];

void func_002104C0(void);
void func_00210610(void);
void func_00210B68(void);
void func_00210D50(void);
void func_00211678(void);
s32 func_002119F8(void);
void func_00211A88(s32);
void func_00211FF0(void);
void func_00212480(void);
void func_002125F0(void);
s32 func_002126B0(void);
s32 func_002127B0(void);
void func_00212A60(const char *, s32);
s32 func_00212D90(void);
void func_00275280(void *, Mtx_20FB68 *);
void func_0028BC88(void *);
f32 func_0028BF30(void *);

static inline f32 abs_20FB68(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_0020FB68(void) {
    Mtx_20FB68 m;

    switch (D_0032F830.state) {
    case 8:
        func_00212A60("AnimationFramesLeversStart", 9);
        D_0032EC70.unk8 = D_0031BDAC;
        break;
    case 10:
        func_00211A88(1);
        if (func_002119F8() == 0) {
            D_0032F830.state = 9;
        }
        break;
    case 9:
        if (func_0028BF30(D_0032ED7C) > 0.5f) {
            func_00211A88(3);
        } else {
            func_0028BC88(D_0032ED7C);
            func_00211A88(0);
        }
        func_00211678();
        func_00210610();
        if (D_0032EC70.unkB28 >= 0x10) {
            D_0032F830.state = 0xB;
        }
        break;
    case 11:
        func_00211A88(2);
        func_00211678();
        func_00275280(D_0032EC70.obj, &m);
        if (abs_20FB68(D_0032EC70.unkA0 - (m.m[12] + -380.0f)) < 50.0f) {
            D_0032EC70.unkB94 = 0.0f;
            D_0032F830.state = 0xE;
            D_0032EC70.unkB98 = -30.0f;
            D_0032EC70.unkB90 = 0.0f;
        }
        break;
    case 14:
        func_002125F0();
        if (func_002126B0()) {
            D_0032F830.state = 0xF;
        }
        break;
    case 15:
        D_0032EC70.unk0 = 1;
        break;
    case 16:
        func_002104C0();
        break;
    }
    func_00210B68();
    func_00210D50();
    func_00211FF0();
    func_00212480();
    if (func_00212D90() || D_0032EC70.unk0) {
        D_0032EC70.unk0 = 1;
        func_002104C0();
    } else if (func_002127B0()) {
        D_0032EC70.unk0 = 0;
        func_002104C0();
    }
}
