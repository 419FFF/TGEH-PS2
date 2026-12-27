#include "common.h"

typedef struct { u8 pad0[0x10]; s32 unk10; } E_2244B0;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0xB8]; f32 unkE8[3]; u8 padF4[0x1C]; s32 *unk110; u8 pad114[0x3C]; u8 unk150[4]; } P_31BEB4;
typedef struct { u8 pad0[0xA94]; u8 unkA94[0x74]; u8 unkB08[0x80]; E_2244B0 *unkB88; } O_2244B0;
#define PLAYER ((P_31BEB4 *)D_0031BEB4.unk0)
extern s32 D_0031BF18[];
extern char D_002F5208[];
void func_00224360(O_2244B0 *, E_2244B0 *);
void func_0028C990(f32 *);
u8 *func_001C8130(s32, char *);
void func_00275280(s32, f32 *);
void func_0028BB50(f32 *, f32 *);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
void func_001017B0(void *, f32, s32, s32);

static inline void copy3_2244B0(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_002244B0(O_2244B0 *o, E_2244B0 *e, f32 t) {
    f32 ma[16] __attribute__((aligned(16)));
    f32 mb[16] __attribute__((aligned(16)));
    f32 in[4] __attribute__((aligned(16)));
    P_31BEB4 *p;

    if (e == (E_2244B0 *)o->unkB08) {
        e = (E_2244B0 *)o->unkA94;
    }
    func_00224360(o, e);
    func_0028C990(ma);
    func_00275280(*(s32 *)(func_001C8130(e->unk10, D_002F5208) + 0x2C), mb);
    copy3_2244B0(in, PLAYER->unkE8);
    in[1] = 0.0f;
    func_0028BB50(&mb[12], in);
    copy3_2244B0(&ma[12], &mb[12]);
    func_00274ED8(PLAYER->unk2C, ma, 0);
    func_002751D8(PLAYER->unk2C);
    p = PLAYER;
    *p->unk110 = 2;
    D_0031BF18[0] = e->unk10;
    o->unkB88 = e;
    if (t != 0.0f) {
        func_001017B0(p->unk150, t, 1, 1);
    }
}
