#include "common.h"

typedef struct { f32 m[16]; } M16_206;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_206;
typedef struct { f32 x, y, z; } V3_206;
typedef struct {
    V3_206 *obj0;
    s32 flag;
    s32 type;
    V3_206 *objC;
    s32 pad10;
    s32 unk14[7];
    M16_206 m1;
    M16_206 m2;
    f32 angle;
    s32 padB4;
    u8 state;
    u8 padB9[7];
} Tile206;
typedef struct {
    char *unk0;
    s32 unk4;
    char pad8[0x118];
    s32 done;
    char pad124[0xC];
    Tile206 items[36];
    char pad1C30[4];
    s32 sel[2];
    f32 timer;
    char pad1C40[4];
    s32 active;
    char pad1C48[0xC8];
    s32 unk1D10;
} G206;
typedef struct { char pad[0x130]; Tile206 t; } K206;
#define K(i) ((K206 *)((char *)&D_0032AD40 + (i) * 0xC0))
extern G206 D_0032AD40;
extern f32 D_002DAB30;
extern s32 D_002DB184;
extern char D_002F35A8[];
extern char D_002F35B8[];
extern char D_002F35C8[];
extern char *D_0031BEC4;
extern s32 D_003279D8;
typedef struct { char pad[0x10]; s16 unk10; char pad12[6]; } E206;
extern void func_0016E2F8(M16_206 *, V4_206 *, V4_206 *);
extern void func_002061C8(s32);
extern void func_002062E8(void);
extern s32 func_00207B70(void *);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(s32, char *);
extern void func_00274ED8(void *, M16_206 *, s32);
extern void func_00275280(s32, M16_206 *);
extern void func_002756A8(void *, s32);
extern void func_0028BAC8(V4_206 *, V4_206 *, V4_206 *);
extern void func_0028C328(V4_206 *, f32);
extern void func_0028D510(V4_206 *, s32 *, M16_206 *);
extern void func_0028D7F8(V4_206 *, M16_206 *);

static inline void Copy206(M16_206 *d, M16_206 *s) {
    d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3];
    d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7];
    d->m[8] = s->m[8]; d->m[9] = s->m[9]; d->m[10] = s->m[10]; d->m[11] = s->m[11];
    d->m[12] = s->m[12]; d->m[13] = s->m[13]; d->m[14] = s->m[14]; d->m[15] = s->m[15];
}

static inline void Pos206(V4_206 *d, V3_206 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00206720(void) {
    s32 i, k;
    s32 found, idx;

    if (D_0032AD40.done != 0) {
        D_0032AD40.active = 1;
        return;
    }
    if (D_002DB184 == 0) {
        func_002062E8();
        D_0032AD40.active = 0;
        return;
    }
    D_0032AD40.active = 1;
    D_0032AD40.unk1D10 = 0;
    for (i = 0; i != 36; i++) {
        if (func_00207B70(K(i)->t.obj0) && i != D_0032AD40.sel[0] && !K(i)->t.flag) {
            D_0032AD40.unk1D10 = 1;
            func_002756A8(K(i)->t.objC, 0);
        } else {
            func_002756A8(K(i)->t.objC, 1);
        }
    }
    found = 0;
    idx = -1;
    for (i = 0; i != 36; i++) {
        if (((E206 *)*(char **)(D_0031BEC4 + 0x10))[D_003279D8].unk10 != 0 && func_00207B70(K(i)->t.obj0)) {
            func_0024D2C0(func_0024DC88(D_0032AD40.unk4, D_002F35A8), 0);
            found = 1;
            idx = i;
        }
        if (found) break;
    }
    if (idx != -1) {
        func_002061C8(idx);
    }
    for (k = 0; k != 2; k++) {
        Tile206 *t;
        M16_206 mtx;
        V4_206 axis;
        M16_206 out;
        V4_206 a;
        V4_206 b;
        V4_206 mid;

        if (D_0032AD40.sel[k] == -1) continue;
        t = &D_0032AD40.items[D_0032AD40.sel[k]];
        switch (t->state) {
        case 0:
            t->angle += 0.35f;
            if (t->angle >= 3.141593f) {
                t->angle = 3.141593f;
                t->state = 1;
            }
            break;
        case 1:
            if (k == 1) {
                Tile206 *p = &D_0032AD40.items[D_0032AD40.sel[0]];
                Tile206 *q = &D_0032AD40.items[D_0032AD40.sel[1]];
                D_0032AD40.timer = 0.25f;
                if (p->type == q->type) {
                    s32 all;
                    s32 j;
                    func_0024D2C0(func_0024DC88(D_0032AD40.unk4, D_002F35B8), 0);
                    p->flag = k;
                    q->flag = k;
                    all = 1;
                    for (j = 0; j != 18; j++) {
                        if (K(j * 2)->t.flag == 0) all = 0;
                    }
                    D_0032AD40.done = all;
                    D_0032AD40.timer = 0.0f;
                    D_0032AD40.sel[0] = -1;
                    D_0032AD40.sel[1] = -1;
                } else {
                    func_0024D2C0(func_0024DC88(D_0032AD40.unk4, D_002F35C8), 0);
                    K(D_0032AD40.sel[0])->t.state = 2;
                    K(D_0032AD40.sel[1])->t.state = 2;
                }
            }
            break;
        case 2:
            if (k == 1) {
                D_0032AD40.timer -= D_002DAB30;
                if (D_0032AD40.timer <= 0.0f) {
                    K(D_0032AD40.sel[0])->t.state = 3;
                    K(D_0032AD40.sel[1])->t.state = 3;
                }
            }
            break;
        case 3:
            t->angle -= 0.35f;
            if (t->angle <= 0.0f) {
                t->angle = 0.0f;
                t->state = 4;
            }
            break;
        case 4:
            if (k == 1) {
                D_0032AD40.sel[0] = -1;
                D_0032AD40.sel[1] = -1;
            }
            break;
        }
        func_00275280(*(s32 *)(D_0032AD40.unk0 + 0x2C), &mtx);
        func_0028D510(&axis, t->unk14, &mtx);
        Pos206(&a, t->obj0);
        Pos206(&b, t->objC);
        func_0028D7F8(&a, &t->m1);
        func_0028D7F8(&b, &t->m2);
        func_0028BAC8(&mid, &a, &b);
        func_0028C328(&mid, 0.5f);
        Copy206(&out, &t->m1);
        axis.w = t->angle;
        func_0016E2F8(&out, &axis, &mid);
        func_00274ED8(t->obj0, &out, 0);
        Copy206(&out, &t->m2);
        axis.w = t->angle;
        func_0016E2F8(&out, &axis, &mid);
        func_00274ED8(t->objC, &out, 0);
    }
    D_0032AD40.active = 1;
}
