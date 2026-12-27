#include "common.h"

typedef struct { f32 x, y, z, w; } V4_1609F0;
typedef struct { char pad0[0x10]; s16 flag; char pad12[6]; } E_1609F0;
typedef struct { char pad0[0x10]; E_1609F0 *entries; } T_1609F0;
extern V4_1609F0 D_00301B30, D_00301B40, D_00301B50, D_00301BA0, D_00301BB0, D_00301BF8;
extern f32 D_00301BCC, D_00301BD0, D_00301C08, D_00301B64;
extern s32 D_00301C0C, D_00301C10, D_00301B60, D_00301B8C;
extern s32 D_002D9D44, D_002D9D4C, D_002D9D50;
extern s32 D_0031B3C8, D_0031B3CC;
extern T_1609F0 *D_0031BEC4;
extern s32 D_00327A30;
void func_0015EC80(V4_1609F0 *);
void func_0015FBF8(V4_1609F0 *);
void func_0015FC70(void);
void func_0015FE10(void);
void func_0015FEE8(void);
void func_0015FF90(void);
void func_00160050(void);
s32 func_001600C8(void);
void func_00160448(void);
s32 func_00160830(void);
void func_001619A8(s32);
void func_00163070(void);
void func_00163248(void);
s32 func_00163350(V4_1609F0 *, V4_1609F0 *, V4_1609F0 *);
void func_00275300(void *, s32 *);
void func_0028BA40(V4_1609F0 *, V4_1609F0 *);
void func_0028BB50(V4_1609F0 *, V4_1609F0 *);
void func_0028BBF8(V4_1609F0 *, V4_1609F0 *, V4_1609F0 *);
void func_0028BC88(V4_1609F0 *);
f32 func_0028BE78(V4_1609F0 *, V4_1609F0 *);
f32 func_0028C000(V4_1609F0 *);
void func_0028C0A0(V4_1609F0 *);
void func_0028C1C8(V4_1609F0 *, V4_1609F0 *);
void func_0028C328(V4_1609F0 *, f32);
void func_0028D5A8(V4_1609F0 *, s32);

static inline void set1609F0(V4_1609F0 *p, f32 x, f32 y, f32 z) { p->x = x; p->y = y; p->z = z; }

void func_001609F0(void) {
    V4_1609F0 v;
    V4_1609F0 probe;
    V4_1609F0 cur;
    s32 angle;
    s32 *state = *(s32 **)((char *)D_0031BEB4.unk0 + 0x110);
    u32 i;
    s32 hit;
    s32 a, b;

    D_00301BA0.x = D_00301B40.x;
    D_00301BA0.y = D_00301B40.y;
    D_00301BA0.z = D_00301B40.z;
    D_00301BA0.w = D_00301B40.w;
    func_0015EC80(&D_00301B40);
    func_00163070();
    if (*state != 0x47 && !func_00160830()) {
        return;
    }
    func_0015FC70();
    func_0015FBF8(&v);
    D_00301BCC = v.z;
    D_00301BD0 = v.y;
    D_00301BF8.x = D_00301B30.x;
    D_00301BF8.y = D_00301B30.y;
    D_00301BF8.z = D_00301B30.z;
    D_00301BF8.w = D_00301B30.w;
    func_0028C328(&D_00301BB0, 0.7f);
    func_0028BC88(&D_00301B50);
    if (*state == 0x13) {
        func_00275300(*(void **)((char *)D_0031BEB4.unk0 + 0x2C), &angle);
        set1609F0(&probe, 0.0f, 0.0f, -400.0f);
        func_0028D5A8(&probe, angle);
        func_0028BA40(&probe, &D_00301B40);
        if (!func_00163350(&D_00301B30, &probe, 0)) {
            func_0028BB50(&probe, &D_00301B30);
            func_0028C328(&probe, 0.04f);
            func_0028BA40(&D_00301B50, &probe);
        }
    }
    if (*state == 0x47) {
        D_00301B30.x = (D_00301B30.x * 5.0f + D_00301B40.x) / 6.0f;
        D_00301B30.z = (D_00301B30.z * 5.0f + D_00301B40.z) / 6.0f;
        return;
    }
    func_00160448();
    if (D_00301C10 == 0) {
        if (D_002D9D44 == 0) {
            func_0015FEE8();
            if ((u32)(*state - 0x12) < 2) {
                func_00160050();
            } else {
                func_0015FF90();
            }
        }
        D_002D9D44 = 0;
    } else {
        func_0028BA40(&D_00301B50, &D_00301B40);
        func_0028BB50(&D_00301B50, &D_00301BA0);
        func_0028BC88(&D_00301BB0);
    }
    if (func_0028C000(&D_00301B50) > 0.0f) {
        func_0028C1C8(&v, &D_00301B50);
        func_0028C328(&v, func_0028BE78(&v, &D_00301BB0));
        func_0028BB50(&D_00301BB0, &v);
    }
    func_0028BA40(&D_00301B30, &D_00301BB0);
    func_0028BA40(&D_00301B30, &D_00301B50);
    hit = 1;
    for (i = 0; i < 10 && hit; i++) {
        hit = 0;
        if (func_001600C8()) {
            D_00301C08 = -1.0f;
            hit = 1;
            D_00301C0C = 0;
        }
        if (func_00163350(&D_00301BF8, &D_00301B30, &D_00301B30)) {
            hit = 1;
            func_0028BBF8(&v, &D_00301BF8, &D_00301B30);
            func_0028C0A0(&v);
            func_0028C328(&v, 30.0f);
            func_0028BA40(&D_00301B30, &v);
            D_00301C08 = -1.0f;
            D_00301C0C = 0;
        }
    }
    func_0015FE10();
    b = D_002D9D50;
    a = D_002D9D4C;
    D_002D9D4C = D_0031B3C8;
    D_002D9D50 = D_0031B3CC;
    if (func_00163350(&D_00301BF8, &D_00301B30, 0)) {
        D_00301B60 ^= 1;
    }
    cur.x = probe.x = D_00301B30.x;
    cur.z = probe.z = D_00301B30.z;
    cur.y = D_00301B30.y;
    probe.y = cur.y + 10000.0f;
    if (D_00301B60) {
        if (func_00163350(&probe, &cur, &cur)) {
            if (D_00301B30.y < cur.y) {
                D_00301B64 = cur.y - D_00301B30.y;
            } else {
                D_00301B60 = 0;
                D_00301B64 = 0.0f;
            }
        }
    } else {
        D_00301B64 = 0.0f;
    }
    D_002D9D4C = a;
    D_002D9D50 = b;
    func_00163248();
    if (D_0031BEC4->entries[D_00327A30].flag && !D_00301B8C) {
        D_00301B8C = 1;
        func_001619A8(0);
        D_00301B8C = 0;
    }
}
