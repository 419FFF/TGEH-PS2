#include "common.h"

typedef struct { f32 x, y, z; } V3_160;
typedef struct { f32 x, y, z, w; } V4_160;
typedef struct { f32 x, y; } V2_160;
typedef struct { f32 m[16]; } Mat_160;
typedef struct { u32 start; u32 end; f32 rate; } Anim_160;
typedef struct { s32 state; u8 pad4[0x1CC]; s32 unk1D0; u8 pad1D4[0x68]; s32 unk23C; u8 pad240[0x114]; s32 unk354; u8 pad358[0x2C]; s32 unk384; } Player_160;
typedef struct { u8 pad0[0x2C]; s32 model; u8 pad30[0x34]; u8 anim[0xAC]; Player_160 *player; } Object_160;
typedef struct { u8 pad0[0x34]; f32 height; } Cfg_160;
typedef struct { u8 pad0[0x13]; u8 type; u8 pad14; u8 sub; } Trig_160;
typedef struct { u8 pad0[0x10]; s16 unk10; u8 pad12[6]; } Entry_160;
typedef struct { u8 pad0[0x10]; Entry_160 *entries; } Level_160;

extern char D_002E9DE0[], D_002E9E00[], D_002E9E18[], D_002E9E30[];
extern V3_160 D_00300118;
extern s32 D_00300124;
extern Cfg_160 *D_003018D8;
extern f32 D_003018E4;
extern Mat_160 D_00301AF0;
extern V3_160 D_00301B30;
extern V3_160 D_00301B40;
extern V3_160 D_00301B70;
extern f32 D_00301B80;
extern f32 D_00301B84;
extern Level_160 *D_0031BEC4;
extern Trig_160 *D_0031BF18;
extern s32 D_00327A18;
extern s32 D_00327A88;

void func_00122A80(char *);
void func_0015EC50(s32);
void func_0015F440(V4_160 *, V3_160 *, f32);
void func_0015F4A8(Mat_160 *, V3_160 *, V3_160 *);
void func_001A4F20(s32, s32);
Anim_160 *func_001C8248(Object_160 *, char *, s32);
void func_001CE8E0(u8 *, s32, u32, u32, f32, f32);
s32 func_001E9030(void);
void func_00274ED8(s32, Mat_160 *, s32);
void func_00275300(s32, f32 **);
void func_002756A8(s32, s32);
void func_0028BA40(void *, void *);
void func_0028BB50(void *, void *);
void func_0028BBF8(V4_160 *, V3_160 *, V3_160 *);
void func_0028BC88(V4_160 *);
f32 func_0028BFE8(V2_160 *);
void func_0028C0A0(V4_160 *);
void func_0028C328(V3_160 *, f32);
void func_0028C468(V4_160 *, V4_160 *);
void func_0028C990(Mat_160 *);
void func_0028D5A8(V4_160 *, Mat_160 *);
void func_0028D898(V4_160 *, V4_160 *, Mat_160 *);
void func_0028E6D8(Mat_160 *, V3_160 *, V3_160 *, f32);
void func_0028EC88(Mat_160 *, V4_160 *, V4_160 *, f32);

static inline void vecCopy_160(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void vecSet_160(V4_160 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void vec4Set_160(V4_160 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void mtxCopy_160(Mat_160 *d, Mat_160 *s) {
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->m[9] = s->m[9];
    d->m[10] = s->m[10];
    d->m[11] = s->m[11];
    d->m[12] = s->m[12];
    d->m[13] = s->m[13];
    d->m[14] = s->m[14];
    d->m[15] = s->m[15];
}

#define OBJ_160 ((Object_160 *)D_0031BEB4.unk0)

void func_00160F18(s32 smooth) {
    Mat_160 mtx;
    Mat_160 view;
    V4_160 a, b, target;
    V2_160 dist;
    f32 *node;
    Player_160 *player = OBJ_160->player;
    f32 blend;

    func_0028C990(&mtx);
    func_0028C990(&view);
    func_0028E6D8(&view, &D_00301B30, &D_00301B40, 0.0f);
    vecCopy_160(&view.m[12], &D_00301B30.x);
    func_00275300(OBJ_160->model, &node);
    a.x = D_00301B40.x;
    a.y = D_00301B40.y;
    a.z = D_00301B40.z;
    a.y -= D_003018D8->height * 2.0f;
    a.w = 1.0f;
    func_0028D898(&target, &a, &view);
    a.y += target.z * 0.7f / D_003018E4;
    vecCopy_160(&b.x, &node[12]);
    b.y += D_003018D8->height * 2.0f;
    b.w = 1.0f;
    func_0028D898(&target, &b, &view);
    b.y -= target.z * 0.85f / D_003018E4;
    if (b.y > a.y) {
        vec4Set_160(&target, b.x, b.y, b.z, b.w);
    } else {
        vec4Set_160(&target, a.x, a.y, a.z, a.w);
    }
    func_0028C990(&view);
    switch (player->state) {
    case 0xF: {
        Anim_160 *anim = func_001C8248(OBJ_160, D_002E9DE0, 0);
        f32 frac = (anim->end - anim->start) / anim->rate;
        if (player->unk384 == 1) {
            func_0015F440(&target, &D_00301B30, frac);
        }
        break;
    }
    case 0x1C:
        D_00301B80 = target.y;
    case 0x1D:
        if (D_00301B84 < 1.0f) {
            D_00301B84 += 0.05f;
        } else {
            D_00301B84 = 1.0f;
        }
        target.y = D_00301B80 - (D_00301B80 - (node[13] + 50.0f)) * D_00301B84;
        break;
    default:
        if (D_00301B84 > 0.0f) {
            if (D_00301B84 > 0.0f) {
                D_00301B84 -= 0.05f;
            } else {
                D_00301B84 = 0.0f;
            }
            target.y -= (target.y - (node[13] + 50.0f)) * D_00301B84;
        } else {
            D_00301B84 = 0.0f;
            func_0028BBF8(&a, &D_00301B40, &D_00301B30);
            vecSet_160(&b, 0.0f, 1.0f, 0.0f);
            func_0028C468(&a, &b);
            func_0028C0A0(&a);
            func_0028BC88(&b);
            func_0028BB50(&target, &D_00301B30);
            func_0028EC88(&view, &a, &b, 0.0f);
            func_0028D5A8(&target, &view);
            func_0028BA40(&target, &D_00301B30);
        }
        break;
    }
    blend = 1.0f;
    switch (player->state) {
    case 10:
    case 11:
        blend = 0.0f;
        break;
    case 14:
    case 15:
        blend = 4.0f;
        break;
    }
    if (smooth) {
        func_0028C328(&D_00301B70, blend);
        func_0028BA40(&D_00301B70, &target);
        func_0028C328(&D_00301B70, 1.0f / (blend + 1.0f));
    } else {
        vecCopy_160(&D_00301B70.x, &target.x);
    }
    dist.x = D_00301B30.x - D_00301B70.x;
    dist.y = D_00301B30.z - D_00301B70.z;
    if (func_0028BFE8(&dist) < (D_00301B30.y - D_00301B70.y) * 0.001f) {
        mtxCopy_160(&mtx, &D_00301AF0);
        vecCopy_160(&mtx.m[12], &D_00301B30.x);
    } else {
        func_0015F4A8(&mtx, &D_00301B70, &D_00301B30);
        mtxCopy_160(&D_00301AF0, &mtx);
    }
    func_00274ED8(D_00327A88, &mtx, 1);
    if (D_0031BEC4->entries[D_00327A18].unk10 != 0 && func_001E9030() != 0) {
        Trig_160 *t = D_0031BF18;
        if (t == NULL || t->type == 0x30 || t->type == 0x35 || (t->type == 5 && t->sub == 3)) {
            Player_160 *p;
            vecCopy_160(&D_00300118.x, &node[12]);
            D_00300124 = 0;
            switch (player->state) {
            case 0x11:
                if (player->unk354 == 1) {
                    Anim_160 *anim = func_001C8248(OBJ_160, D_002E9E00, 0);
                    func_001CE8E0(OBJ_160->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                    func_0015EC50(2);
                }
                break;
            case 3:
            case 0x15: {
                Anim_160 *anim = func_001C8248(OBJ_160, D_002E9E18, 0);
                func_001CE8E0(OBJ_160->anim, 2, anim->start, anim->end, anim->rate, 0.2f);
                func_0015EC50(2);
                break;
            }
            }
            p = OBJ_160->player;
            func_001A4F20(0, 1);
            func_00122A80(D_002E9E30);
            func_002756A8(p->unk23C, 0);
            p->unk1D0 = 0;
        }
    }
}
