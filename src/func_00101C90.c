#include "common.h"

typedef struct { f32 m[4][4]; f32 scale[4]; } S_2FDC90;
typedef struct {
    u8 pad0[0x2C];
    s32 x2C;
    u8 pad30[0xE8 - 0x30];
    f32 pos[3];
    f32 xF4[(0x150 - 0xF4) / 4];
    f32 hitPos[3];
    s32 x15C;
    void *attacker;
    s32 x164;
    f32 damage;
    s32 x16C, x170;
    u8 x174;
    u8 x175;
    u8 pad176[2];
    s32 x178;
} Player_00101C90;
extern S_2FDC90 D_002FDC90;
extern char D_002E4068[];
s32 func_00101050(void *);
s32 func_00101840(void *, s32, s32, void *, u8);
f32 *func_001C8248(void *, char *, s32);
s32 func_00259C20(s32, char *);
void func_00259CD8(s32, s32, void *);
s32 func_002648D0(f32 *, void *, f32 *);
void func_00275280(s32, void *);
s32 func_00275660(s32, char *, s32);
void func_0028C990(void *);
void func_0028D020(void *, void *);
void func_0028D120(void *, void *);
void func_0028D7F8(f32 *, void *);
void func_002C5700(void *, s32, s32);

#define PLAYER ((Player_00101C90 *)D_0031BEB4.unk0)

static inline void copy3_00101C90(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copyMtx_00101C90(f32 d[4][4], f32 s[4][4]) {
    d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
    d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
    d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
    d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
}

s32 func_00101C90(u8 *obj, void *dir, char *name, f32 size) {
    f32 m[4][4];
    f32 q[4];
    f32 p[4];
    f32 b[4][4];
    f32 scale[4];
    f32 t[4][4];
    f32 n[4][4];
    s32 hit;
    s32 idx;

    if (func_00101050(obj) != 0) {
        return 0;
    }
    hit = func_00275660(*(s32 *)(obj + 0x2C), name, 0x18);
    idx = func_00259C20(*(s32 *)(obj + 0x98), name);
    if (idx != -1) {
        func_00275280(PLAYER->x2C, m);
        copy3_00101C90(q, PLAYER->pos);
        func_0028D7F8(q, m);
        copy3_00101C90(m[3], q);
        func_00259CD8(*(s32 *)(obj + 0x98), idx, b);
        copy3_00101C90(p, b[3]);
        func_0028D7F8(p, dir);
        scale[0] = size;
        scale[1] = size;
        scale[2] = size;
        func_0028D120(t, m);
        func_0028C990(n);
        copy3_00101C90(n[3], p);
        copyMtx_00101C90(D_002FDC90.m, n);
        copy3_00101C90(D_002FDC90.scale, scale);
        func_0028D020(n, t);
        if (func_002648D0(scale, n, PLAYER->xF4) != 0) {
            Player_00101C90 *pl;
            f32 *prop;
            if (PLAYER->x175 != 0) {
                return 0;
            }
            func_002C5700(PLAYER->hitPos, 0, 0x2C);
            PLAYER->x174 = 1;
            pl = PLAYER;
            pl->attacker = obj;
            pl->x178 = 0;
            copy3_00101C90(pl->hitPos, p);
            prop = func_001C8248(obj, D_002E4068, 0);
            if (prop != NULL) {
                PLAYER->damage = *prop;
            }
            return 1;
        }
    } else if (hit != 0) {
        f32 *dmg;
        func_00275280(hit, m);
        dmg = func_001C8248(obj, D_002E4068, 0);
        return func_00101840(obj, hit, hit + 0x10, m, dmg != NULL ? (u8)(s32)*dmg : 1);
    }
    return 0;
}
