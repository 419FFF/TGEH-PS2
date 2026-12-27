#include "common.h"

typedef struct { f32 x, y, z; } V3_12F;
typedef struct { u32 start; u32 end; f32 speed; } Anim12F;
typedef struct { f32 unk0; f32 speed; f32 time; s32 mode; } Cam12F;
typedef struct { f32 m[16]; } Mtx12F;
typedef struct { f32 m[16]; f32 scale[4]; f32 pad[4]; } Xf12F;
typedef struct {
    s32 type; f32 pos[3]; u8 p10[0x30];
    s32 flags; u8 p44[0x54]; s32 obj; u8 p9C[0xA4];
    f32 slope; u8 p144[4]; void *cb; void *cbData; u8 p150[0x10];
} Query12F;
typedef struct { f32 axis; u8 p4[0xC]; s16 button; u8 p12[6]; } Ent12F;
typedef struct { u8 p0[0x10]; Ent12F *data; } Pad12F;
typedef struct {
    s32 state; u8 p4[0xC]; f32 mtx[16]; u8 p50[0x48]; f32 off98; f32 off9C; u8 pA0[0x70];
    f32 v110[4]; u8 p120[0xBC]; s32 unk1DC; u8 p1E0[0x1A0];
    Anim12F *swim; Anim12F *tread; f32 pitch; f32 yaw; s32 moving; f32 v394[3]; f32 v3A0[3]; f32 v3AC[3];
} Player12F;
typedef struct { u8 p0[0xC]; s32 unkC; u8 p10[0x1C]; s32 unk2C; u8 p30[0x34]; u8 anim[0x84]; f32 pos[3]; f32 scale[3]; } Actor12F;

extern f32 D_002DAB30;
extern char D_002E6598[], D_002E68F8[], D_002E70E0[];
extern V3_12F D_002E7058, D_002E7068, D_002E70D0;
extern Xf12F D_003005E0[];
extern char D_00300B08[];
extern Pad12F *D_0031BEC4;
extern s32 D_0031BEC8;
extern s32 D_003279B8, D_003279BC, D_003279F8, D_003279FC;
extern f32 *D_00346200;

void func_0016E2F8(f32 *, f32 *, s32);
s32 func_00170B48(f32 *, f32 *, char *, f32 *, s32);
void func_00173830(Actor12F *, f32 *, Query12F *);
void *func_001C8008(char *);
Anim12F *func_001C8248(Actor12F *, char *, s32);
void func_001C90B8(void *);
void func_001CE8E0(void *, s32, u32, u32, f32, f32);
f32 func_001CE968(void *);
void func_001CE9A0(void *, f32);
s32 func_001CE9C8(void *);
void func_001CE9F0(void *, f32);
void func_00274ED8(s32, f32 *, s32);
void func_002751D8(s32);
void func_00275280(s32, f32 *);
void func_0028BA40(f32 *, f32 *);
void func_0028BAC8(f32 *, f32 *, f32 *);
void func_0028BB50(f32 *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028BE78(f32 *, f32 *);
void func_0028C3A8(f32 *, f32 *, f32);
void func_0028C960(f32 *);
void func_0028D510(f32 *, f32 *, f32 *);
void func_0028D5A8(f32 *, f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_0028EED0(f32 *, V3_12F *, V3_12F *, f32);
void *func_002C5700(void *, s32, s32);
void func_002C6228(char *, char *, s32);

static inline void copy3_12F(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void copyM_12F(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}
static inline void copyS_12F(Mtx12F *d, Mtx12F *s) {
    d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3];
    d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7];
    d->m[8] = s->m[8]; d->m[9] = s->m[9]; d->m[10] = s->m[10]; d->m[11] = s->m[11];
    d->m[12] = s->m[12]; d->m[13] = s->m[13]; d->m[14] = s->m[14]; d->m[15] = s->m[15];
}
static inline s32 ftoi_12F(f32 f) {
    union { f32 f; u32 i; } u;
    u32 x;
    s32 sh, m;
    u.f = f;
    x = u.i;
    sh = 0x9D - ((x >> 23) & 0xFF);
    if ((u32)sh >= 32) sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> sh;
    return m >> sh;
}
static inline f32 atan_12F(f32 x) {
    if (x > 0.0f) {
        if (x > 1.0f) return 1.5707964f - D_00346200[ftoi_12F(4096.0f / x + 0.5f)];
        return D_00346200[ftoi_12F(x * 4096.0f + 0.5f)];
    }
    if (x < -1.0f) return D_00346200[ftoi_12F(-4096.0f / x + 0.5f)] + -1.5707964f;
    return -D_00346200[ftoi_12F(x * -4096.0f + 0.5f)];
}

void func_0012F550(Actor12F *a, Player12F *b) {
    Cam12F *cam = (Cam12F *)((u8 *)b + 0x340);
    s32 st;

    switch (cam->mode) {
    case 0: {
        {
        V3_12F off = D_002E70D0;
        f32 hit[22];
        f32 p0[3];
        f32 p1[3];
        f32 old[16];
        f32 cur[16];
        f32 dst[4];
        Query12F q;
        f32 t;
        Anim12F *an;

        copy3_12F(p0, a->pos);
        p1[0] = p0[0];
        p1[1] = p0[1];
        p1[2] = p0[2] + b->v110[2] * 2.0f;
        func_0028D7F8(p0, b->mtx);
        func_0028D7F8(p1, b->mtx);
        if (func_00170B48(p0, p1, D_00300B08, hit, 0)) off.z -= b->v110[2];
        func_0028D5A8(&off.x, b->mtx);
        t = func_001CE968(a->anim);
        an = func_001C8248(a, D_002E70E0, 0);
        func_001CE8E0(a->anim, 1, an->start, an->end, an->speed, 0.0f);
        cam->mode = 1;
        copyM_12F(old, b->mtx);
        func_0028D510(dst, b->v110, b->mtx);
        func_0028BA40(dst, &off.x);
        copyM_12F(cur, old);
        func_002C5700(&q, 0, sizeof(q));
        q.type = 0x38;
        q.pos[0] = dst[0];
        q.pos[1] = dst[1];
        q.pos[2] = dst[2];
        q.cbData = D_00300B08;
        q.slope = 0.0f;
        func_00173830(a, old, &q);
        if (q.flags & 0x20) {
            {
            char name[64];
            s32 obj;
            an = func_001C8248(a, D_002E68F8, 0);
            func_001CE8E0(a->anim, 2, an->start, an->end, an->speed, 0.0f);
            func_001CE9A0(a->anim, t);
            obj = *(volatile s32 *)&q.obj;
            st = 0x10;
            *(volatile s32 *)&b->state = st;
            *(volatile f32 *)&b->off9C = -200.0f;
            *(volatile s32 *)&b->unk1DC = obj;
            func_002C6228(name, D_002E6598, a->unkC);
            func_001C90B8(func_001C8008(name));
            return;
            }
        } else {
            {
            f32 p2[3];
            copy3_12F(p2, a->pos);
            func_0028D7F8(p2, b->mtx);
            copyM_12F(D_003005E0[0].m, b->mtx);
            copy3_12F(&D_003005E0[0].m[12], p2);
            copy3_12F(D_003005E0[0].scale, a->scale);
            copy3_12F(p2, a->pos);
            func_0028D7F8(p2, old);
            copyM_12F(D_003005E0[1].m, old);
            copy3_12F(&D_003005E0[1].m[12], p2);
            copy3_12F(D_003005E0[1].scale, a->scale);
            func_0028BBF8(b->v394, &old[12], &cur[12]);
            func_0028BB50(dst, &off.x);
            if (b->v394[1] > 0.01f) {
                func_0028C3A8(b->v394, dst, -1.0f);
                copy3_12F(b->v3A0, &cur[12]);
                copy3_12F(b->v3AC, &cur[12]);
            } else {
                func_0028BB50(b->v394, dst);
                copy3_12F(b->v3A0, &cur[12]);
                copy3_12F(b->v3AC, &old[12]);
            }
            }
        }
        }
    }
    case 1: {
        {
        f32 rot[4];
        f32 t;
        f32 k;
        Anim12F *an;

        t = func_001CE968(a->anim);
        an = func_001C8248(a, D_002E70E0, 0);
        k = 1.0f - ((f32)an->end - t) / (f32)(an->end - an->start);
        func_0028C3A8(rot, b->v394, k);
        func_0028BAC8(&b->mtx[12], b->v3A0, rot);
        if (!func_001CE9C8(a->anim)) {
            copy3_12F(&b->mtx[12], b->v3AC);
            func_00274ED8(a->unk2C, b->mtx, 1);
            func_002751D8(a->unk2C);
            cam->mode = 2;
            func_001CE8E0(a->anim, 2, b->swim->start, b->swim->end, b->swim->speed, 0.0f);
            {
                f32 ang = atan_12F(-b->mtx[8] / b->mtx[10]);
                V3_12F up = D_002E7058;
                V3_12F fwd = D_002E7068;
                f32 dir[4];
                func_0028EED0(dir, &fwd, &up, ang);
                if (func_0028BE78(dir, &b->mtx[8]) < 0.95f) ang += 3.141593f;
                b->yaw = ang;
                b->pitch = 0.0f;
            }
        }
        }
        break;
    }
    case 2: {
        {
        f32 m[16];
        f32 r[4];
        f32 s[4];
        f32 p[3];
        f32 v[4];
        Cam12F *c;
        f32 t;
        f32 sens;

        func_00275280(a->unk2C, m);
        sens = 0.1f;
        func_002C5700(r, 0, 16);
        r[0] = 1.0f;
        func_002C5700(s, 0, 16);
        s[1] = 1.0f;
        b->yaw -= D_0031BEC4->data[D_003279B8].axis * sens;
        b->pitch -= D_0031BEC4->data[D_003279BC].axis * sens;
        if (b->pitch < -1.5533432f) b->pitch = -1.5533432f;
        else if (b->pitch > 1.5533432f) b->pitch = 1.5533432f;
        copy3_12F(p, a->pos);
        func_0028D7F8(p, m);
        func_0028C960(m);
        s[3] = b->yaw;
        r[3] = b->pitch;
        func_0016E2F8(m, s, 0);
        func_0028D5A8(r, m);
        func_0016E2F8(m, r, 0);
        if (D_0031BEC4->data[D_003279FC].axis == 0.0f && D_0031BEC4->data[D_003279F8].axis == 0.0f) {
            m[13] -= D_002DAB30 * 50.0f;
        }
        func_00274ED8(a->unk2C, m, 1);
        c = (Cam12F *)((u8 *)b + 0x340);
        copyS_12F((Mtx12F *)b->mtx, (Mtx12F *)m);
        c->time += D_002DAB30;
        t = func_001CE968(a->anim);
        if ((f32)b->swim->end < t) t -= (f32)b->tread->start;
        else t -= (f32)b->swim->start;
        D_0031BEC8 = 0;
        if (D_0031BEC4->data[D_003279FC].axis > 0.0f) {
            c->speed += 5.0f;
            if (c->speed > 300.0f) c->speed = 300.0f;
            if (b->moving == 0) {
                st = 1;
                b->moving = st;
                func_001CE8E0(a->anim, 2, b->tread->start, b->tread->end, b->tread->speed, 0.2f);
                func_001CE9A0(a->anim, t + (f32)b->tread->start);
            }
        } else {
            if (D_0031BEC4->data[D_003279F8].button > 0) {
                D_0031BEC8 = 1;
                if (b->moving != 0) {
                    b->moving = 0;
                    t += (f32)b->swim->start;
                }
                func_001CE8E0(a->anim, 2, b->swim->start, b->swim->end, b->swim->speed, 0.2f);
                func_001CE9A0(a->anim, t);
                if (c->speed < 600.0f) c->speed += 80.0f;
                else c->speed -= 10.0f;
            } else {
                c->speed -= 5.0f;
            }
        }
        if (c->speed < 0.0f) c->speed = 0.0f;
        func_001CE9F0(a->anim, b->swim->speed + c->speed / 600.0f * 8.0f);
        func_002C5700(v, 0, 16);
        v[3] = 1.0f;
        func_0028C3A8(&b->off98, &m[8], c->speed);
        }
        break;
    }
    case 3: {
        {
        f32 m[16];
        f32 r[4];
        f32 s[4];
        f32 p[3];

        func_00275280(a->unk2C, m);
        func_002C5700(r, 0, 16);
        r[0] = 1.0f;
        func_002C5700(s, 0, 16);
        s[1] = 1.0f;
        if (b->yaw > 0.05f) b->yaw -= 0.05f;
        else if (b->yaw < -0.05f) b->yaw += 0.05f;
        else b->yaw = 0.0f;
        if (b->pitch > 0.05f) b->pitch -= 0.05f;
        else if (b->pitch < -0.05f) b->pitch += 0.05f;
        else b->pitch = 0.0f;
        copy3_12F(p, a->pos);
        func_0028D7F8(p, m);
        func_0028C960(m);
        s[3] = b->yaw;
        r[3] = b->pitch;
        func_0016E2F8(m, s, 0);
        func_0028D5A8(r, m);
        func_0016E2F8(m, r, 0);
        func_00274ED8(a->unk2C, m, 1);
        copyM_12F(b->mtx, m);
        if (!func_001CE9C8(a->anim)) b->state = 0x21;
        }
        break;
    }
    }
}
