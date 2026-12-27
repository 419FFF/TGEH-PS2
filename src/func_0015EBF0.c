#include "common.h"

extern char *D_002DA208[];
extern char D_002EA910[];
extern s32 D_0031BF14[];
void func_002C6228(char *, char *, ...);
s32 func_0024DD18(char *);
f32 func_00177790(f32, f32, f32, f32, f32);
void func_0024DC68(s32, f32);
void func_0024D2C0(s32, s32);
extern s32 D_003018D0[];
extern f32 D_003018E0[], D_003018E4[], D_003018E8[], D_003018EC[];
extern s32 D_00327A88[];
void func_00163F70(void);
void func_00167818(s32, f32, f32);
typedef struct { char pad[0x10]; s32 unk10; s32 unk14; s32 unk18; } S_0015E080;
void func_0015DA58(S_0015E080 *);
extern s32 D_00301888[], D_00301890[], D_00301894[], D_00301898[], D_0030189C[], D_002DAC30[];
extern char D_002E9290[], D_002E92A8[], D_002E92C8[];
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);

void func_001777E0(f32 *p) {
    char buf[256];
    s32 idx = D_0031BF14[0];
    f32 x;
    s32 snd;

    if (idx == 0) {
        idx = 1;
    }
    x = -p[1];
    if (D_002DA208[idx] != 0) {
        func_002C6228(buf, D_002EA910, D_002DA208[idx]);
        snd = func_0024DD18(buf);
        if (snd != 0) {
            func_0024DC68(snd, func_00177790(x, 400.0f, 1200.0f, 0.2f, 1.0f));
            func_0024D2C0(snd, 0);
        }
    }
}

void func_0015EBF0(void) {
    if (D_003018D0[0] == 6) {
        func_00163F70();
    }
    func_00167818(D_00327A88[0], D_003018E0[0] * D_003018E8[0], D_003018E4[0] * D_003018EC[0]);
}

static inline void clear_0015E080(S_0015E080 *s) {
    s->unk14 = 0;
    s->unk10 = 0;
    s->unk18 = 0;
}

void func_0015E080(S_0015E080 *p) {
    clear_0015E080(p);
    func_0015DA58(p);
}

void func_0015A168(void) {
    D_00301888[0] = 0;
    func_00250D30();
    D_00301890[0] = func_00261D40(D_002E9290, 0);
    D_00301894[0] = func_00262A00(D_00301890[0], 0);
    D_00301898[0] = 0;
    if (D_002DAC30[0] == 0) {
        D_002DAC30[0] = func_00261D40(D_002E92A8, 0);
    }
    D_00301898[0] = func_00261D40(D_002E92C8, 0);
    D_0030189C[0] = func_00262A00(D_00301898[0], 0);
    func_00250D38();
}
