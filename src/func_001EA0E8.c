#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_EA0E8;
typedef struct { f32 m[4][4]; } Mtx_EA0E8;
typedef struct { f32 x, y, z; } Vec3_EA0E8;
typedef struct {
    char *obj;
    s32 unk4;
    s32 pad8[2];
    f32 vx, vy, vz;
    f32 pad1C[9];
    f32 px, py, pz;
} Body_EA0E8;
typedef struct {
    f32 pos[4];
    s32 attacker;
    s32 pad14;
    f32 damage;
    s32 pad1C[2];
    u8 pending;
    s32 unk28;
} Hit_EA0E8;

extern s32 func_0013E580(void);
extern s32 func_001C8008(char *);
extern void func_001E9EC0(void);
extern void func_001E9F00(void);
extern void func_00212E00(void *, s32);
extern void func_00240510(s32, char *);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern void func_00275280(s32, void *);
extern void func_0028BA40(void *, void *);
extern void func_0028BBF8(void *, void *, void *);
extern f32 func_0028BD08(void *, void *);
extern void func_0028C328(void *, f32);
extern void func_0028C990(void *);
extern void func_0028C9E8(void *, void *, void *);
extern void func_0028D5A8(void *, void *);
extern void func_0028DDA0(void *, f32);
extern void func_0028DF00(void *, f32, f32, f32);
extern f32 D_002DAB30;
extern s32 D_002DADDC;
extern char D_002F11A0[];
extern char D_002F11C8[];
extern f32 D_00327E24;

static inline void copy3_EA0E8(Vec3_EA0E8 *d, Vec3_EA0E8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void copyRot_EA0E8(Mtx_EA0E8 *d, Mtx_EA0E8 *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
}

void func_001EA0E8(char *arg0) {
    Vec4_EA0E8 vec;
    Mtx_EA0E8 ma;
    Mtx_EA0E8 mb;
    Mtx_EA0E8 mat1;
    Mtx_EA0E8 rot;
    Vec4_EA0E8 v2;
    char *m = (char *)D_00327E20[0];
    Mtx_EA0E8 *mtx = (Mtx_EA0E8 *)(m + 0x1A00);
    Body_EA0E8 *body = (Body_EA0E8 *)(m + 0x19F0);
    s32 hit;
    f32 prevY;
    f32 dist;
    f32 d2;

    func_0028BBF8(&vec, arg0 + 0xD0, arg0 + 0x80);
    func_0028D5A8(&vec, arg0 + 0x10);
    func_0028BA40(&vec, arg0 + 0x40);
    vec.y += 40.0f;
    copy3_EA0E8((Vec3_EA0E8 *)(m + 0x1A30), (Vec3_EA0E8 *)&vec);
    func_00212E00(mtx, *(s32 *)(body->obj + 0x2C));
    copyRot_EA0E8(mtx, (Mtx_EA0E8 *)(arg0 + 0x10));
    func_0028DF00(mtx, 0.0f, *(f32 *)(arg0 + 0x134) - 1.5707964f, 0.0f);
    func_0028DF00(&ma, 1.5707964f, 0.0f, 0.0f);
    func_0028DF00(&mb, 0.0f, *(f32 *)(arg0 + 0x134) - 1.5707964f, 0.0f);
    func_0028C9E8(mtx, &ma, &mb);
    if (*(s32 *)(m + 0x1A84) == 0) {
        *(f32 *)(m + 0x1A88) -= D_002DAB30;
        if (*(f32 *)(m + 0x1A88) < 0.0f) {
            func_001E9EC0();
            D_00327E24 = 0.0f;
        }
    }
    hit = 0;
    func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &mat1);
    prevY = mat1.m[3][1];
    mat1.m[3][1] = vec.y;
    dist = func_0028BD08(mat1.m[3], &vec);
    func_0028C990(&rot);
    func_0028DDA0(&rot, *(f32 *)(arg0 + 0x134));
    copy3_EA0E8((Vec3_EA0E8 *)&v2, (Vec3_EA0E8 *)rot.m[2]);
    func_0028C328(&v2, dist);
    func_0028BA40(&v2, &vec);
    d2 = func_0028BD08(&v2, mat1.m[3]);
    if (func_0013E580() == 0 && prevY < vec.y && d2 < 50.0f && *(s32 *)(m + 0x1A84) != 0) {
        D_002DADDC++;
        hit = 1;
        if (D_002DADDC >= 6) {
            char *p = (char *)D_0031BEB4.unk0;
            Hit_EA0E8 *q = (Hit_EA0E8 *)(p + 0x150);
            s32 who;
            q->damage = 1.0f;
            q->pending = 1;
            who = *(s32 *)(m + 0x170);
            q->unk28 = 0;
            q->attacker = who;
            copy3_EA0E8((Vec3_EA0E8 *)q->pos, (Vec3_EA0E8 *)mat1.m[3]);
            func_001E9F00();
            if (D_00327E24 != 0.0f) {
                func_00240510(func_001C8008(D_002F11A0), D_002F11C8);
                D_00327E24 = 0.0f;
            }
            *(f32 *)(m + 0x1A88) = 2.5f;
        }
    }
    if (!hit) {
        D_002DADDC = 0;
    }
    body->vx *= 2.5f;
    body->vy *= 2.5f;
    body->vz *= 2.5f;
    body->px += body->vx * 200.0f;
    body->py += body->vy * 200.0f;
    body->pz += body->vz * 200.0f;
    func_00274ED8(*(s32 *)(body->obj + 0x2C), &body->vx, 0);
    func_002751D8(body->unk4);
}
