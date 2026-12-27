#include "common.h"

typedef struct { u8 pad0[0x14]; f32 unk14; u8 pad18[8]; s32 unk20; } S_CED8_sub;
typedef struct {
    u8 pad0[0x14]; u8 unk14; u8 unk15; u8 pad16[0x16];
    void *unk2C; u8 pad30[0x20]; f32 unk50; u8 pad54[0x94];
    f32 unkE8[3]; u8 padF4[0x1C]; S_CED8_sub *unk110; u8 pad114[0x3C];
    u8 unk150[0x10]; void *unk160; u8 pad164[0x10]; u8 unk174; u8 pad175[3]; s32 unk178;
} S_CED8_obj;
typedef struct {
    u8 pad0[0xC]; char *unkC; u8 pad10[4]; u8 unk14; u8 pad15[0x17]; void *unk2C; u8 pad30[0xE0];
    u16 unk110; u16 unk112; u8 pad114[0x14];
    u32 unk128; s16 unk12C[10]; u32 unk140; s16 unk144[1];
} S_CED8;

extern f32 *func_001C8248(void *, char *, s32);
extern char D_002E4A78[];
extern void *D_0031C1D8[];
extern void func_00230368(s32, f32, f32);
extern void func_0011D0B8(void *);
extern void func_001C8F70(void *);
extern void func_001017B0(void *, f32, s32, s32);
extern void func_00275300(void *, s32 *);
extern void func_0028D7F8(f32 *, s32);
extern f32 func_0028BE18(f32 *, f32 *);
extern void func_002C5700(void *, s32, s32);
extern void func_00275280(void *, f32 *);
extern void func_001B0CD8(f32 *);
extern void func_0010C6F0(void *);
extern s32 func_001E8CB0(s32);
extern void func_001EADF0(void *);

#define PLAYER (*(S_CED8_obj **)&D_0031BEB4)

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0010CED8(S_CED8 *arg0, s32 arg1, s32 arg2) {
    f32 a[4];
    f32 b[4];
    f32 m[4][4];
    s32 angle1, angle2;
    u32 i;

    if ((!(arg0->unk112 & 1) || (u32)(arg2 - 4) < 2) && arg0->unk110 == 0) {
        if (arg1 == 1) {
            f32 *value = func_001C8248(arg0, D_002E4A78, 0);
            if (value != NULL && arg1 < *value) {
                return;
            }
        }
        func_00230368(0, 60.0f, 0.2f);
        arg0->unk110 = 1;
        arg0->unk14 = 0;
        for (i = 0; i < arg0->unk128; i++) {
            if (arg0->unk12C[i] != -1) {
                func_0011D0B8(D_0031C1D8[arg0->unk12C[i]]);
            }
        }
        for (i = 0; i < arg0->unk140; i++) {
            if (arg0->unk144[i] != -1) {
                S_CED8_obj *obj = D_0031C1D8[arg0->unk144[i]];
                f32 radius;

                func_001C8F70(obj);
                func_001017B0(obj->unk150, 0.5f, 0, 0);
                obj->unk14 = 0;
                func_00275300(obj->unk2C, &angle1);
                func_00275300(PLAYER->unk2C, &angle2);
                copy3(a, obj->unkE8);
                func_0028D7F8(a, angle1);
                copy3(b, PLAYER->unkE8);
                func_0028D7F8(b, angle2);
                radius = obj->unk50 + PLAYER->unk50;
                if (obj->unk15 == 'G' && obj->unk110->unk20 == 0) {
                    radius = obj->unk50 * obj->unk110->unk14 + PLAYER->unk50;
                }
                if (func_0028BE18(a, b) <= radius * radius) {
                    S_CED8_obj *player;

                    func_002C5700(PLAYER->unk150, 0, 0x2C);
                    PLAYER->unk174 = 1;
                    player = PLAYER;
                    player->unk160 = arg0;
                    player->unk178 = 1;
                }
            }
        }
        if (arg0->unkC != NULL && arg0->unkC[0] == 'h' && arg0->unkC[1] == 'y' && arg0->unkC[2] == 'd' &&
            arg0->unkC[3] == 'r' && arg0->unkC[4] == 'a') {
            func_00275280(arg0->unk2C, m[0]);
            func_001B0CD8(m[3]);
        }
        func_0010C6F0(arg0);
        if (func_001E8CB0(0xE) != 0) {
            func_001EADF0(arg0);
        }
    }
}
