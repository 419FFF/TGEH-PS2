#include "common.h"

typedef struct { s32 start; s32 end; f32 rate; } Anim10B;
typedef struct { f32 m[16]; } Mtx10B;
typedef struct { s32 unk0; char pad4[0xEC]; s32 unkF0; char padF4[0x510]; f32 unk604; s32 unk608; } Path10B;
typedef struct {
    s32 state;
    s32 pad4[2];
    Path10B *path;
    Anim10B *anim10;
    f32 *unk14;
    f32 *unk18;
    Anim10B *anim1C;
    Anim10B *anim20;
    s32 *unk24;
    f32 range[2];
    f32 unk30;
    s32 unk34;
    char unk38[0x64];
    f32 unk9C;
    f32 unkA0;
    f32 pos[3];
    f32 angle;
    char unkB4[0x90];
    f32 unk144[3];
    f32 timer;
} Data10B;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0x34];
    s32 unk64[13];
    char pad98[0x50];
    f32 pos[3];
    char padF4[4];
    f32 unkF8;
    char padFC[0x14];
    Data10B *data;
    char pad114[0x3C];
    char hit[0x24];
    u8 hitFlag;
    u8 unk175;
} Obj10B;

extern f32 D_002DAB30;
extern char D_002E4958[], D_002E4968[], D_002E4980[];
extern s32 func_00144600(void *, f32 *, f32, f32, s32, f32 *);
extern void func_00275300(void *, Mtx10B **);
extern void func_0028D7F8(f32 *, Mtx10B *);
extern void func_00144B30(void *, s32, s32, f32 *, f32, f32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_00141570(Path10B *, f32 *);
extern void func_001415B0(Path10B *, f32 *);
extern void func_001414B0(Path10B *, s32, s32);
extern s32 func_00141F60(Path10B *, f32 *, f32);
extern void func_00144250(void *, f32 *, f32 *);
extern s32 func_001CE9C8(void *);
extern void func_00142EB0(Path10B *, s32, f32, f32, f32, f32);
extern s32 func_00143B20(Path10B *, f32 *, f32 *);
extern s32 func_00143170(Path10B *, f32 *, s32);
extern s32 func_00141CB8(Path10B *, void *);
extern s32 func_00141828(Path10B *, void *, f32 *, void *, s32, f32, f32, f32);
extern void func_00101C90(void *, Mtx10B *, s32, f32);
extern f32 func_0014CB78(void *);
extern f32 func_00101730(f32, f32);
extern void *spawnPuffOfSmoke(void *, void *);
extern void func_002756A8(void *, s32);
extern void func_00186FE8(void *, void *);
extern void func_001C90B8(void *);
extern s32 func_001416C8(void *, f32 *, f32 *);
extern f32 func_001CE968(void *);
extern void func_001CE9A0(void *, f32);
extern void func_00144150(Mtx10B *, f32 *, f32 *, s32, f32);
extern void func_00274ED8(void *, Mtx10B *, s32);
extern void *func_001C8248(void *, char *, s32);
extern void func_001017B0(void *, s32, s32, f32);

typedef struct { char pad0[0x2C]; void *model; char pad30[0xB8]; f32 pos[3]; char padF4[0x1C]; Data10B *data; char pad114[0x61]; u8 unk175; } Player10B;
#define PLAYER10B ((Player10B *)D_0031BEB4.unk0)

static inline void copyVec10B(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0010B1C8(Obj10B *obj) {
    Data10B *d = obj->data;
    s32 update = 0;
    f32 target;
    f32 step;
    f32 rate;
    s32 ev;
    f32 playerPos[3];
    Mtx10B *m;

    target = d->pos[1];
    step = *d->unk14 * 0.5f;
    ev = func_00144600(obj, d->range, 0.0f, 0.0f, 1, 0);
    func_00275300(PLAYER10B->model, &m);
    copyVec10B(playerPos, PLAYER10B->pos);
    func_0028D7F8(playerPos, m);
    rate = d->anim10->rate;
    switch (d->state) {
    case 0:
        func_00144B30(d->unk38, d->unk34, -2, d->pos, d->unkA0, *d->unk14);
        func_001CE8E0(obj->unk64, 2, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
        d->state = 1;
    case 1:
        if (ev & 3) {
            func_00141570(d->path, d->pos);
            func_001415B0(d->path, d->pos);
            func_001414B0(d->path, 1, 0);
            if (d->path->unk0) {
                copyVec10B(d->unk144, d->pos);
            }
            if (!func_00141F60(d->path, playerPos, d->unk30)) {
                func_001CE8E0(obj->unk64, 1, d->anim1C->start, d->anim1C->end, d->anim1C->rate, 0.2f);
                d->state = 2;
            }
        }
        func_00144250(d->unk38, d->pos, &d->angle);
        target = d->unk9C;
        break;
    case 2:
        if (!func_001CE9C8(obj->unk64)) {
            func_00142EB0(d->path, 0, *d->unk18, D_002DAB30, d->unkA0, 1.0f);
            func_001CE8E0(obj->unk64, 2, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
            d->state = 3;
            d->path->unk604 = 0;
        }
        break;
    case 3:
        if (PLAYER10B->data->state == 0x11 || PLAYER10B->data->state == 0x13) {
            target = playerPos[1] - obj->unkF8;
        }
        rate = (*d->unk18 * rate) / *d->unk14;
        update = 1;
        if (ev & 4) {
            d->state = 6;
        }
        if (func_00143B20(d->path, d->pos, &d->angle)) {
            func_001415B0(d->path, d->pos);
            func_001414B0(d->path, 1, 0);
            if (!func_00141F60(d->path, playerPos, d->unk30)) {
                func_00142EB0(d->path, 0, *d->unk18, D_002DAB30, d->unkA0, 0.5f);
            } else {
                d->state = 4;
            }
        }
        if (func_00143170(d->path, d->pos, 0)) {
            if (PLAYER10B->unk175) {
                d->state = 4;
            }
        }
        break;
    case 4:
        d->path->unk604 = 0;
        func_001415B0(d->path, d->pos);
        func_001414B0(d->path, 1, 0);
        if (!func_00141CB8(d->path, &d->path->unkF0)) {
            d->state = 5;
            func_00142EB0(d->path, 0, *d->unk14, D_002DAB30, d->unkA0, 3.40282347e38f);
        } else {
            Mtx10B *m2;
            func_001415B0(d->path, d->pos);
            func_00141570(d->path, d->unk144);
            func_001414B0(d->path, 0, 0);
            func_00275300(obj->model, &m2);
            if (func_00141828(d->path, d->unkB4, d->pos, &m2->m[8], 0, *d->unk14, 0.0f, d->unkA0)) {
                func_001CE8E0(obj->unk64, 2, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
                d->state = 0xB;
            } else {
                d->state = 0;
            }
            break;
        }
    case 5:
        if (ev & 3) {
            func_001415B0(d->path, d->pos);
            func_001414B0(d->path, 1, 0);
            if (!func_00141F60(d->path, playerPos, d->unk30)) {
                func_00142EB0(d->path, 0, *d->unk18, D_002DAB30, d->unkA0, 1.0f);
                d->state = 3;
                d->path->unk608 = 2;
            }
        }
        update = 1;
        if (func_00143B20(d->path, d->pos, &d->angle) == 2) {
            d->state = 0;
        }
        break;
    case 6:
        d->state = 7;
        func_001CE8E0(obj->unk64, 1, d->anim20->start, d->anim20->end, d->anim20->rate, 0.2f);
    case 7: {
        Mtx10B *m3;
        f32 want;
        f32 diff;
        if (!func_001CE9C8(obj->unk64)) {
            if (ev & 4) {
                d->state = 6;
                break;
            }
            d->state = 3;
            d->path->unk608 = 2;
            d->path->unk604 = 0;
        }
        func_00275300(obj->model, &m3);
        func_00101C90(obj, m3, *d->unk24, 15.0f);
        want = func_0014CB78(obj);
        diff = func_00101730(d->angle, want);
        if (diff > 0.1f) {
            d->angle += 0.1f;
        } else if (diff < -0.1f) {
            d->angle -= 0.1f;
        } else {
            d->angle = want;
        }
        break;
    }
    case 8:
        if (!func_001CE9C8(obj->unk64)) {
            func_00141570(d->path, d->pos);
            func_001415B0(d->path, d->pos);
            func_001414B0(d->path, 1, 0);
            if (!func_00141F60(d->path, playerPos, d->unk30)) {
                func_00142EB0(d->path, 0, *d->unk18, D_002DAB30, d->unkA0, 1.0f);
                func_001CE8E0(obj->unk64, 2, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
                d->path->unk604 = 0;
                d->state = 3;
            } else {
                d->state = 4;
            }
        }
        break;
    case 9:
        if (!obj->unk175) {
            d->state = 10;
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(obj->model, 0);
            d->timer = 2.0f;
        }
        break;
    case 10:
        if (d->timer > 0.0f) {
            d->timer -= D_002DAB30;
            if (d->timer <= 0.0f) {
                func_00186FE8(obj->model, obj);
                d->timer = -1.0f;
                func_001C90B8(obj);
            }
        }
        break;
    case 11:
        if (func_001416C8(d->unkB4, d->pos, &d->angle)) {
            update = 1;
            d->state = 4;
        }
        break;
    }
    if (update) {
        f32 frame = func_001CE968(obj->unk64);
        f32 speed = d->path->unk604 < 0.5f ? 0.5f : d->path->unk604;
        func_001CE8E0(obj->unk64, 2, d->anim10->start, d->anim10->end, rate * speed, 0.0f);
        func_001CE9A0(obj->unk64, frame);
    }
    step *= D_002DAB30;
    if (d->pos[1] + step < target) {
        d->pos[1] += step;
    } else if (target < d->pos[1] - step) {
        d->pos[1] -= step;
    } else {
        d->pos[1] = target;
    }
    {
        Mtx10B mtx;
        f32 at[3];
        u8 *hit;

        copyVec10B(at, obj->pos);
        at[1] = 0;
        func_00144150(&mtx, at, d->pos, 0, d->angle);
        func_00274ED8(obj->model, &mtx, 1);
        hit = (u8 *)obj->hit;
        if (hit[0x24]) {
            f32 *hp;
            Anim10B *a;
            hit[0x24] = 0;
            hp = func_001C8248(obj, D_002E4958, 2);
            if (*hp < 1.5f) {
                a = func_001C8248(obj, D_002E4968, 0);
                func_001017B0(hit, 0, 0, (u32)(a->end - a->start) / a->rate);
                func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.1f);
                d->state = 9;
            } else {
                *hp -= 1.0f;
                d->state = 8;
                a = func_001C8248(obj, D_002E4980, 0);
                func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.1f);
                func_001017B0(hit, 1, 1, (u32)(a->end - a->start) / a->rate);
            }
        }
    }
}
