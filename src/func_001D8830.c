#include "common.h"

typedef f32 Vec4_8830[4] __attribute__((aligned(16)));
typedef f32 Mtx_8830[4][4] __attribute__((aligned(16)));
typedef struct { u8 pad0[0x30]; f32 x, y, z; } Mat_8830;
typedef struct { u8 pad0[0x48]; f32 x, y, z; f32 sx, sy, sz; } Box_8830;
typedef struct { u8 pad0[0xE0]; void *model; } Obj_8830;
typedef struct { s32 first; } List_8830;
typedef struct { u8 pad0[0x2C]; List_8830 *unk2C; } Model_8830;
typedef struct { u8 pad0[0x2C]; Model_8830 *model; } Player_8830;

void func_00123238(s32, s32);
void func_00123AB8(s32);
void func_0015EC50(s32);
void func_00161F38(void *);
void func_001C8F70(s32);
void func_001C90B8(s32);
void func_0023F9F0(s32);
void func_0024D2C0(s32, s32);
s32 func_0024DD18(char *);
void func_00254048(s32, s32, s32);
void func_00274298(void *, s32);
void func_00274660(void *, void *, s32);
void func_00274ED8(void *, void *, s32);
void func_00275300(void *, Mat_8830 **);
void func_0028BA40(void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_0028BB50(void *, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028C990(void *);
void func_0028D020(void *, void *);
void func_0028DE50(void *, f32);

extern f32 D_0031BDAC;
extern Box_8830 *D_003270F4;
extern Box_8830 *D_003270F8;
extern s32 D_003270EC;
extern s32 D_003270F0;
extern s32 D_003270FC;
extern s32 D_00327100;
extern u8 *D_00327104;
extern void *D_00327108;
extern f32 D_00327110[4];
extern f32 D_00327120[4];
extern Obj_8830 *D_00327130;
extern Obj_8830 *D_00327134;
extern s32 D_00327138;
extern s32 D_0032713C;
extern s32 D_00327140;
extern f32 D_00327144;
extern u32 D_00327148;
extern f32 D_0032714C;
extern s32 D_00339110;
extern s32 D_00339114;

static inline void reset_8830(Player_8830 *player) {
    Model_8830 *model = player->model;
    func_00274298(model, model->unk2C->first);
}

void func_001D8830(void) {
    Mtx_8830 m2;
    Mtx_8830 m1;
    Vec4_8830 pos;
    Vec4_8830 a;
    Vec4_8830 b;
    Mat_8830 *m;

    switch (D_00327148) {
    case 0: {
        func_00275300(((Player_8830 *)D_0031BEB4.unk0)->model, &m);
        if (D_003270F4->x - D_003270F4->sx < m->x && m->x < D_003270F4->x + D_003270F4->sx &&
            D_003270F4->y - D_003270F4->sy < m->y && m->y < D_003270F4->y + D_003270F4->sy &&
            D_003270F4->z - D_003270F4->sz < m->z && m->z < D_003270F4->z + D_003270F4->sz) {
            if (D_00327140 != 0) {
                D_00327130 = (Obj_8830 *)D_003270EC;
                D_00327134 = (Obj_8830 *)D_003270F0;
                D_00327138 = D_003270FC;
                D_0032713C = D_00327100;
                D_00327148 = 1;
                D_00327140 = 0;
            }
        } else if (D_003270F8->x - D_003270F8->sx < m->x && m->x < D_003270F8->x + D_003270F8->sx &&
                   D_003270F8->y - D_003270F8->sy < m->y && m->y < D_003270F8->y + D_003270F8->sy &&
                   D_003270F8->z - D_003270F8->sz < m->z && m->z < D_003270F8->z + D_003270F8->sz) {
            if (D_00327140 != 0) {
                D_00327130 = (Obj_8830 *)D_003270F0;
                D_00327134 = (Obj_8830 *)D_003270EC;
                D_00327138 = D_00327100;
                D_0032713C = D_003270FC;
                D_00327148 = 1;
                D_00327140 = 0;
            }
        } else {
            D_00327140 = 1;
        }
        break;
    }
    case 1:
        func_00254048(D_00339114, D_003270FC, D_003270FC);
        func_00254048(D_00339114, D_00327100, D_00327100);
        func_001C90B8(D_003270FC);
        func_001C90B8(D_00327100);
        D_00327144 = D_0031BDAC + 1.5f;
        D_00327148 = 2;
        func_0015EC50(0xD);
        break;
    case 2:
        if (D_0031BDAC > D_00327144) {
            D_00327148 = 3;
            D_00327144 = D_0031BDAC + 2.0f;
            reset_8830((Player_8830 *)D_0031BEB4.unk0);
            func_00275300(D_00327134->model, &m);
            func_0028BAC8(a, D_00327134->model, &m->x);
            func_00275300(D_00327130->model, &m);
            func_0028BAC8(b, D_00327130->model, &m->x);
            func_0028BBF8(pos, a, b);
            func_0028BA40((u8 *)((Player_8830 *)D_0031BEB4.unk0)->model + 0x70, pos);
            func_0028BA40((u8 *)((Player_8830 *)D_0031BEB4.unk0)->model + 0xB0, pos);
            func_00274660(D_00327134->model, ((Player_8830 *)D_0031BEB4.unk0)->model, 8);
            func_00161F38(D_00327134->model);
            func_0023F9F0(D_0031BEB4.unk0);
            func_00123238(D_0031BEB4.unk0, 0);
        }
        break;
    case 3:
        D_0032714C = (D_00327144 - D_0031BDAC) * 0.5f;
        if (D_0032714C > 1.0f) {
            D_0032714C = 1.0f;
        }
        if (D_00327138 == D_003270FC) {
            D_0032714C = 1.0f - D_0032714C;
        }
        D_0032714C = (D_0032714C - 0.5f) * 3.14159265f * 0.75f;
        if (D_00327144 < D_0031BDAC) {
            func_0024D2C0(func_0024DD18("lift1dingSFX"), 0);
            func_0024D2C0(func_0024DD18("lift2dingSFX"), 0);
            D_00327148 = 4;
        }
        break;
    case 4:
        func_001C8F70(D_003270FC);
        func_001C8F70(D_00327100);
        func_00254048(D_00339110, D_0032713C, D_0032713C);
        D_00327144 = D_0031BDAC + 1.5f;
        D_00327148 = 5;
        func_00123AB8(D_0031BEB4.unk0);
        break;
    case 5:
        if (D_0031BDAC > D_00327144) {
            func_0015EC50(1);
            D_00327148 = 0;
        }
        break;
    }
    func_0028C990(m1);
    func_0028DE50(m1, D_0032714C);
    func_0028C990(m2);
    func_0028BB50(m2[3], D_00327104 + 0xC0);
    func_0028D020(m2, m1);
    func_0028BA40(m2[3], D_00327104 + 0xC0);
    func_0028BA40(m2[3], D_00327110);
    func_00274ED8(D_00327104, m2, 0);
    func_0028BA40(m2[3], D_00327120);
    func_0028BB50(m2[3], D_00327110);
    func_00274ED8(D_00327108, m2, 0);
}
