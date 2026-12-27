#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_8400;
typedef struct { u8 pad0[0x24]; u8 pending; u8 pad25[3]; s32 type; } Hit_8400;
typedef struct { s32 unk0, unk4; f32 unk8; } Anim_8400;
typedef struct { u8 pad[0x34]; void *model; } Mdl_8400;
typedef struct { u8 pad[0x18]; Mdl_8400 *unk18; } Obj_8400;
typedef struct {
    s32 state;
    u8 pad4[0x18];
    Anim_8400 *unk1C;
    u8 pad20[0x10];
    s32 *unk30;
    u8 pad34[0x3C];
    u8 unk70[8];
    f32 unk78;
    u8 pad7C[0x18];
    f32 unk94;
    u8 pad98[0xC];
    s32 unkA4;
    u8 padA8[0x9C];
    u8 unk144[0x20];
    f32 angle;
    u8 pad168[0x100];
    Obj_8400 *unk268;
    void *anim;
    f32 unk270;
    f32 unk274;
    s32 unk278;
} Ai_8400;
typedef struct { u8 pad0[0x2C]; void *node; u8 pad30[0x34]; u8 unk64[0x84]; f32 pos[3]; u8 padF4[0x1C]; Ai_8400 *ai; u8 pad114[0x3C]; Hit_8400 hit; } Enemy_8400;

extern "C" {
extern f32 D_002DAB30;
extern char D_002E4688[];
extern s32 D_0031BECC;

extern f32 func_00101730(f32, f32);
extern void func_00101C90(void *, void *, s32, f32);
extern void func_00108318(void *, f32);
extern f32 func_00141418(void *, void *, f32);
extern void func_00144150(f32, void *, void *, void *, void *);
extern s32 func_00144600(void *, void *, s32, f32, f32, f32 *);
extern f32 func_00144A08(void *, void *, f32);
extern f32 func_0014CB78(void *);
extern s32 func_0014CDF0(void *);
extern void func_0014CF30(void *);
extern void func_0014CFF0(void *, void *);
extern void func_00153D08(void *, void *);
extern void func_0018A800(f32, u32, void *, s32);
extern void func_0018A990(void *);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern f32 func_001CE368(void *);
extern void func_001CE3D0(void *, f32);
extern s32 func_001CE448(void *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE9C8(void *);
extern s32 func_00259C20(void *, char *);
extern void func_00274ED8(void *, void *, s32);
extern void func_00275280(void *, void *);
extern void func_0028C990(void *);
void func_00108400(Enemy_8400 *enemy);
}

static inline void copy_8400(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00108400(Enemy_8400 *enemy) {
    Ai_8400 *ai = enemy->ai;
    Hit_8400 *hit = &enemy->hit;
    f32 sense;

    if (hit->pending && ai->state != 7 && hit->type != 8) {
        hit->pending = 0;
    }
    if (ai->unk278 == -1) {
        ai->unk278 = func_00259C20(ai->unk268->unk18->model, D_002E4688);
    }
    switch (ai->state) {
    case 1: {
        f32 dir[4];
        f32 t;

        func_00144A08(enemy, dir, 0.0f);
        func_00108318(ai, func_00141418(&ai->angle, dir, 0.2f));
        t = func_001CE368(ai->anim);
        if (t >= 6.0f) {
            func_001CE058(ai->anim, 2, 6, 0xC, 8.0f, 0.0f);
            func_001CE3D0(ai->anim, t);
            ai->state = 2;
        }
        break;
    }
    case 2: {
        f32 dir[4];
        f32 dist;

        dist = func_00144A08(enemy, dir, 0.0f);
        func_00108318(ai, func_00141418(&ai->angle, dir, 0.2f));
        if (ai->unk78 * 2.6f < dist) {
            f32 t = func_001CE368(ai->anim);
            func_001CE058(ai->anim, 1, (s32)t, 0xFFFF, 24.0f, 0.0f);
            func_001CE3D0(ai->anim, t);
            ai->state = 3;
        }
        if (dist <= ai->unk78 && func_0014CDF0(enemy)) {
            ai->state = 4;
        }
        break;
    }
    case 4:
        if (D_0031BECC != 0) {
            func_0014CF30(enemy);
            ai->state = 2;
        } else {
            Anim_8400 *a = ai->unk1C;
            func_001CE8E0(enemy->unk64, 1, a->unk0, a->unk4, a->unk8, 0.2f);
            ai->state = 5;
        }
        break;
    case 5: {
        f32 angle;
        f32 diff;

        if (D_0031BECC != 0) {
            func_0014CF30(enemy);
            func_001CE058(ai->anim, 1, 0, 7, 24.0f, 0.1f);
            ai->state = 1;
            break;
        }
        angle = func_0014CB78(enemy);
        diff = func_00101730(ai->angle, angle);
        if (diff > 0.2f) {
            ai->angle += 0.2f;
            func_00108318(ai, 0.2f);
        } else if (diff < -0.2f) {
            ai->angle -= 0.2f;
            func_00108318(ai, -0.2f);
        } else {
            ai->angle = angle;
            func_00108318(ai, diff);
        }
        if (func_001CE9C8(enemy->unk64) == 0) {
            if (func_00144600(enemy, ai->unk70, 1, ai->unk94, 0.0f, 0) & 4) {
                ai->state = 4;
            } else {
                func_0014CF30(enemy);
                func_001CE058(ai->anim, 1, 0, 7, 24.0f, 0.1f);
                ai->state = 1;
            }
        } else {
            Mtx_8400 mtx;
            func_00275280(enemy->node, &mtx);
            func_00101C90(enemy, &mtx, *ai->unk30, 15.0f);
        }
        break;
    }
    case 6:
        func_001CE058(ai->unk268, 2, 0, 0xFFFF, 24.0f, 0.2f);
        func_0018A800(2.0f, 0xFF00FF00, enemy, ai->unk278);
        ai->unk270 = 0.0f;
        ai->state = 7;
        ai->unk274 = 0.0f;
        break;
    case 7:
        ai->unk274 += D_002DAB30;
        if (ai->unk274 >= 2.0f) {
            func_001CE058(ai->anim, 1, 0, 7, 24.0f, 0.1f);
            ai->state = 1;
        }
        break;
    case 3:
        if (func_001CE448(ai->anim) == 0) {
            ai->state = 0;
            ai->unkA4 = 0x33;
        }
        break;
    case 0: {
        s32 kind = ai->unkA4;
        if (!((u32)(kind - 0x81) < 3 || kind == 0x39 || kind == 0x32 || kind == 0x31)) {
            if (kind != 0x35 && kind != 0x36) {
                if ((func_00144600(enemy, ai->unk70, 9, 0.0f, 0.0f, &sense) & 3) && sense < ai->unk78 * 2.5f) {
                    func_001CE058(ai->anim, 1, 0, 7, 24.0f, 0.1f);
                    ai->unk270 = 0.0f;
                    ai->state = 1;
                    break;
                }
            } else {
                ai->unk270 = 0.0f;
                ai->state = 4;
            }
        }
        func_00153D08(enemy, (u8 *)ai + 4);
        break;
    }
    }
    if (ai->unk270 > 6.2831855f && ai->state != 5) {
        ai->state = 6;
    }
    {
        Mtx_8400 mat;
        f32 unused[4];
        f32 pos[4];

        func_0028C990(&mat);
        copy_8400(pos, enemy->pos);
        pos[1] = 0.0f;
        func_00144150(ai->angle, &mat, pos, ai->unk144, 0);
        func_00274ED8(enemy->node, &mat, 1);
    }
    if (hit->pending) {
        func_0014CFF0(enemy, (u8 *)ai + 4);
        func_0018A990(enemy);
        ai->state = 0;
    }
}
