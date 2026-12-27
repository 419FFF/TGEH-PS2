#include "common.h"

typedef struct {
    s32 state; u8 p04[0x24]; s32 *unk28; s32 *unk2C; s32 *anim30; f32 *len; f32 *val38; void *a3C; void *a40; void *a44; void *a48; void *a4C;
    void *a50; void *a54; void *a58; f32 v5C[3]; f32 v68[3]; f32 unk74; f32 unk78; f32 unk7C; f32 unk80; f32 unk84;
    f32 unk88; f32 unk8C; f32 unk90; f32 unk94; f32 unk98; f32 unk9C; f32 unkA0; s32 unkA4; s32 unkA8;
} AS;
typedef struct { f32 pos[3]; u8 pC[4]; s32 unk10; u8 p14[0x10]; u8 has; u8 unk25; u8 p26[2]; s32 msg; } AMsg;
typedef struct {
    u8 p0[0xC]; s32 unkC; u16 flags; u8 p12[0xE]; u8 *unk20; u8 p24[8]; void *model; f32 x, y, z; u8 p3C[0x28];
    s32 anim; u8 p68[0x80]; f32 posE8[3]; u8 pF4[0x1C]; AS *st; u8 p114[0x61]; u8 unk175;
} AA;
typedef struct { u8 p0[0x1A]; u16 frames; } AInfo;
typedef struct { u8 p0[0x10]; AInfo **info; } AAnim;

extern f32 D_002DAB30;
extern s32 D_002DAB2C;
extern s32 D_0031BECC;
extern char D_002E80B8[];
extern void (*D_002FDC80)(f32 *);

f32 func_00101060(AA *);
f32 func_00101730(f32, f32);
void func_001017B0(void *, s32, s32, f32);
void func_00101C90(void *, void *, s32, f32);
void func_0011D140(void *);
s32 func_00144600(void *, void *, s32, f32, f32, s32);
void func_00144150(f32 *, f32 *, f32 *, s32, f32);
void func_00144CF0(void *, f32 *, f32 *, s32, f32, f32, f32);
f32 func_00144A08(void *, s32, f32);
void func_00146A48(void *, void *, void *, f32);
void func_00146AC8(void *, void *, void *, f32);
f32 func_00146978(void *, void *);
f32 func_00146E70(void *, void *);
s32 func_00146F38(void *, void *);
void func_00147150(void *, void *, s32);
f32 func_0014CB78(void *);
s32 func_0014CDF0(void *);
void func_0014CF30(void *);
void spawnPuffOfSmoke(void *, void *);
void func_00186FE8(void *, void *);
void func_001C3310(void *);
void func_001C90B8(void *);
void func_001CE058(void *, s32, s32, s32, f32, f32);
f32 func_001CE368(void *);
void func_001CE3D0(void *, f32);
void func_001CE4B0(void *, f32);
s32 func_001CE448(void *);
s32 func_001CE6E0(void *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_001CE918(void *);
f32 func_001CE968(void *);
s32 func_001CE9C8(void *);
u8 *func_0023FCD0(s32);
long func_002565A0(f32);
void func_00274298(void *, s32);
void func_00274660(s32, void *, s32);
void func_00274ED8(void *, f32 *, s32);
void func_00275280(void *, f32 *);
void func_00275300(void *, u8 **);
void func_002756A8(void *, s32);
void func_0028BBF8(void *, void *, void *);
f32 func_0028BE78(void *, void *);
f32 func_0028C000(f32 *);
void func_0028C990(f32 *);
void func_002D47E0(char *, s32, long);

#define PLAY(obj) func_001CE058(obj, 1, 0, 0xFFFF, 24.0f, 0.1f)
#define PLAY6(obj) func_001CE058(obj, 1, 0, 6, 24.0f, 0.1f)
static inline void acopy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_001472A0(AA *a) {
    f32 buf[44];
    u8 *m0;
    u8 *m1;
    AMsg *msg;
    AS *s;

    msg = (AMsg *)((u8 *)a + 0x150);
    s = a->st;
    if (msg->has) {
        if (msg->msg == 4) {
            msg->has = 0;
            s->state = 7;
        } else {
            func_00275300(a->model, &m0);
            func_00275300(*(void **)((u8 *)D_0031BEB4.unk0 + 0x2C), &m1);
            func_0028BBF8(buf, m1 + 0x30, m0 + 0x30);
            buf[1] = 0.0f;
            if (func_0028BE78(buf, m0 + 0x20) > 0.0f) {
                s32 n;

                msg->has = 0;
                n = 5;
                if (msg->msg == 7)
                    n = msg->msg;
                if (s->state != n + 1) {
                    if (n == 7 || (u32)(s->state - 10) >= 3) {
                        s->state = n;
                    }
                } else if (msg->msg == 9) {
                    f32 t = func_001CE368(s->a48);

                    if (t > 7.5f && t < 8.5f) {
                        func_001CE3D0(s->a48, 6.0f);
                    }
                }
            }
        }
    }
    if (!msg->has) {
        if (*s->val38 > 0.0f && *s->val38 < s->unk80) {
            *s->val38 = *s->val38 + s->unk80 * D_002DAB30 * 0.5f;
            if (s->unk80 < *s->val38) {
                *s->val38 = s->unk80;
            }
        }
    }
    switch (s->state) {
    case 0:
        if (s->unk8C == 0.0f && func_001CE6E0(s->a54)) {
            PLAY(s->a54);
            s->unk8C = (f32)(*((AAnim *)s->a54)->info)->frames / 24.0f * *s->len;
        }
        if (s->unk88 == 0.0f && func_001CE6E0(s->a50)) {
            PLAY(s->a50);
            s->unk88 = (f32)(*((AAnim *)s->a50)->info)->frames / 24.0f * *s->len;
        }
        if (s->unk84 < 0.2f) {
            s->unkA0 = *s->len;
            PLAY(s->a50);
            s->state = 2;
        } else if (s->unk84 > 0.8f) {
            s->unkA0 = *s->len;
            PLAY(s->a54);
            s->state = 3;
        } else {
            func_001CE058(s->a40, 2, 0, 0xFFFF, 24.0f, 0.2f);
            s->state = 1;
        }
        break;
    case 1:
        if ((func_00144600(a, s->v5C, 8, 0.0f, 0.0f, 0) & 1) && !func_00146F38(a, s)) {
            PLAY6(s->a48);
            s->state = 10;
        }
        break;
    case 2:
        if (!func_001CE448(s->a50)) {
            if ((func_00144600(a, s->v5C, 9, 0.0f, 0.0f, 0) ^ 1) & 1) {
                s->state = 0;
            } else if (!func_00146F38(a, s)) {
                PLAY6(s->a48);
                s->state = 10;
            }
            if (s->state != 2) {
                break;
            }
        }
        func_00146A48((u8 *)s + 4, &s->unk84, s->v68, s->unkA0);
        break;
    case 3:
        if (!func_001CE448(s->a54)) {
            if ((func_00144600(a, s->v5C, 9, 0.0f, 0.0f, 0) ^ 1) & 1) {
                s->state = 0;
            } else if (!func_00146F38(a, s)) {
                PLAY6(s->a48);
                s->state = 10;
            }
            if (s->state != 3) {
                break;
            }
        }
        func_00146AC8((u8 *)s + 4, &s->unk84, s->v68, s->unkA0);
        break;
    case 4:
        if (!func_001CE448(s->a58)) {
            if (!func_00146F38(a, s)) {
                PLAY6(s->a48);
                s->state = 10;
            }
        } else if (s->unkA8 == 0) {
            AS *o = *(AS **)((u8 *)D_0031BEB4.unk0 + 0x110);
            f32 t, u;

            if (o->state == 5) {
                s32 c = *(s32 *)((u8 *)o + 0x340);

                if (c < 5 && s->unkA4 < c - 2) {
                    s->unkA4 += 1;
                    s->unk90 = *(f32 *)((u8 *)o + 0x9C) + D_002DAB30 * 4000.0f;
                    func_001CE3D0(s->a58, 6.0f);
                    func_001CE4B0(s->a58, 12.0f);
                }
            }
            t = func_00146E70(s, buf) * (f32)(u32)D_002DAB2C;
            if (s->unk9C < t) {
                t = s->unk9C;
            }
            if (t > 10.0f) {
                if (func_00146978((u8 *)s + 4, buf) < s->unk84) {
                    func_00146AC8((u8 *)s + 4, &s->unk84, buf, t);
                } else {
                    func_00146A48((u8 *)s + 4, &s->unk84, buf, t);
                }
                s->v68[0] = buf[0];
                s->v68[2] = buf[2];
                s->unk9C = s->unk9C + s->unk9C;
                if (s->unk9C > *s->len * 1.5f) {
                    s->unk9C = *s->len * 1.5f;
                }
            } else {
                s->unk9C = s->unk9C * 0.5f;
                if (s->unk9C < 40.0f) {
                    s->unk9C = 40.0f;
                }
            }
            u = func_001CE368(s->a58);
            if (14.0f <= u) {
                func_001CE3D0(s->a58, 12.0f);
            }
            func_00147150(a, s, s->unkA4 != 0 && u < 12.0f);
        }
        break;
    case 7:
        PLAY(s->a4C);
        s->state = 8;
        break;
    case 8:
        if (s->unkA8 == 0) {
            func_00147150(a, s, 0);
        }
        if (!func_001CE448(s->a4C)) {
            s->state = 0;
        }
        break;
    case 5:
        PLAY(s->a48);
        s->state = 6;
        break;
    case 6:
        if (s->unkA8 == 0) {
            func_00147150(a, s, 0);
        }
        if (!func_001CE448(s->a48)) {
            s->state = 0;
        }
        break;
    case 10:
        if (!func_00146F38(a, s)) {
            f32 t = func_001CE368(s->a48);

            if (5.0f <= t) {
                func_001CE058(s->a48, 2, 5, 10, 6.0f, 0.0f);
                func_001CE3D0(s->a48, t);
                s->state = 11;
            }
        }
        break;
    case 11: {
        f32 range = func_00144A08(a, 0, 0.0f) * func_00144A08(a, 0, 0.0f);
        u8 *p = (u8 *)D_0031BEB4.unk0;
        f32 mine = a->x * a->x + a->z * a->z;
        f32 theirs = *(f32 *)(p + 0x30) * *(f32 *)(p + 0x30) + *(f32 *)(p + 0x38) * *(f32 *)(p + 0x38);

        if (range <= mine + theirs) {
            if (range < mine) {
                if (s->unk84 < 0.1f) {
                    s->unkA0 = *s->len;
                    PLAY(s->a50);
                    s->state = 2;
                    return;
                } else if (0.9f < s->unk84) {
                    s->unkA0 = *s->len;
                    PLAY(s->a54);
                    s->state = 3;
                    return;
                }
            } else {
                f32 d = func_00101730(s->unk94, func_0014CB78(a));

                if (0.7853982f < d) {
                    if (0.9f < s->unk84) {
                        PLAY(s->a54);
                        s->state = 3;
                        return;
                    }
                } else if (d < -0.7853982f) {
                    if (s->unk84 < 0.1f) {
                        PLAY(s->a50);
                        s->state = 2;
                        return;
                    }
                }
            }
        }
        if (!func_00146F38(a, s)) {
            s32 r = func_00144600(a, s->v5C, 9, 0.0f, 0.0f, 0);
            f32 t = func_001CE368(s->a48);

            if (9.5f < t && ((r ^ 1) & 1)) {
                func_001CE058(s->a48, 1, 9, 0xFFFF, 24.0f, 0.0f);
                func_001CE3D0(s->a48, t);
                s->state = 12;
            }
            if (r & 4) {
                if (func_0014CDF0(a)) {
                    s->state = 13;
                }
            }
        }
        break;
    }
    case 12:
        if (!func_001CE448(s->a48)) {
            s->state = 0;
        }
        break;
    case 13:
        if (D_0031BECC != 0) {
            func_0014CF30(a);
            s->state = 11;
        } else {
            s32 *p = s->anim30;

            func_001CE8E0(&a->anim, 1, p[0], p[1], *(f32 *)&p[2], 0.2f);
            s->state = 14;
        }
        break;
    case 14:
        if (D_0031BECC != 0) {
            func_0014CF30(a);
            s->unk94 = s->unk98;
            PLAY6(s->a48);
            s->state = 10;
        } else {
            f32 cur = func_001CE968(&a->anim);
            s32 *p = s->anim30;
            f32 h;
            f32 d;

            if (cur <= (f32)(u32)(p[0] + ((u32)(p[1] - p[0]) >> 1))) {
                h = func_0014CB78(a);
            } else {
                h = s->unk98;
            }
            d = func_00101730(s->unk94, h);
            if (0.1f < d) {
                s->unk94 += 0.1f;
            } else if (d < -0.1f) {
                s->unk94 -= 0.1f;
            } else {
                s->unk94 = h;
            }
            if (!func_001CE9C8(&a->anim)) {
                if (func_00144600(a, s->v5C, 1, s->unk7C, 0.0f, 0) & 4) {
                    s->state = 13;
                } else {
                    func_0014CF30(a);
                    PLAY6(s->a48);
                    s->state = 10;
                    s->unk94 = s->unk98;
                }
            } else {
                func_00275280(a->model, &buf[4]);
                func_00101C90(a, &buf[4], *s->unk2C, 15.0f);
            }
        }
        break;
    case 9:
        if (msg->has) {
            msg->has = 0;
            if (msg->msg == 9) {
                f32 dmg = func_00101060(a);

                msg->unk10 = 0;
                if (-0.5f < *s->val38 && 0.000001f < dmg) {
                    *s->val38 -= dmg;
                    func_002D47E0(D_002E80B8, a->unkC, func_002565A0(*s->val38));
                    if (*s->val38 < 0.01f) {
                        func_0011D140(a);
                        s->state = 16;
                        func_001017B0(msg, 0, 0, -1.0f);
                        *s->val38 = 0.0f;
                    }
                }
                s->unk74 = 0.4f;
                break;
            }
        }
        s->unk74 -= D_002DAB30;
        if (s->unk74 <= 0.0f) {
            s->state = 5;
            func_001CE918(&a->anim);
        }
        break;
    case 15:
        if (!func_001CE9C8(&a->anim)) {
            msg->unk25 = 0;
            func_001C3310((u8 *)msg + 0x20);
            s->state = 5;
            func_001CE918(&a->anim);
        }
        break;
    case 16:
        func_001CE058(s->a3C, 1, 0, 0xFFFF, 24.0f, 0.1f);
        func_001017B0((u8 *)a + 0x150, 0, 0, (f32)(*((AAnim *)s->a3C)->info)->frames / 24.0f);
        a->flags |= 0x80;
        s->state = 17;
        break;
    case 17:
        if (a->unk175 == 0) {
            spawnPuffOfSmoke(a, a);
            func_002756A8(a->model, 0);
            s->state = 18;
            s->unk78 = 2.0f;
            s->unk74 = 0.0f;
        }
        break;
    case 18:
        if (s->unk78 != -1.0f) {
            s->unk74 += D_002DAB30;
            if (s->unk78 < s->unk74) {
                u8 *r;

                func_00186FE8(a->model, a);
                s->unk78 = -1.0f;
                r = func_0023FCD0(*(s32 *)(a->unk20 + 8));
                func_00274298(a->model, **(s32 **)((u8 *)a->model + 0x2C));
                func_00274660(*(s32 *)(r + 0xE0), a->model, 8);
                func_001C90B8(a);
                a->flags = (a->flags | 0x100) & 0xFF7F;
            }
        }
        break;
    }
    func_0028C990(buf);
    acopy3(&buf[20], a->posE8);
    buf[21] = 0.0f;
    func_00144150(buf, &buf[20], s->v68, 0, s->unk94);
    if (s->state != 4) {
        func_00275280(a->model, &buf[24]);
        func_0028BBF8(&buf[40], &buf[12], &buf[36]);
        if (0.000001f < func_0028C000(&buf[40]) && !(a->flags & 0x20)) {
            func_00144CF0(a, buf, s->v68, 0, 0.0f, 0.0f, 0.0f);
        }
    }
    func_00274ED8(a->model, buf, 1);
    if (msg->has) {
        msg->has = 0;
        if (D_002FDC80 != 0) {
            buf[26] = msg->pos[0];
            buf[29] = buf[30] = buf[31] = 0.0f;
            buf[27] = msg->pos[1];
            buf[28] = msg->pos[2];
            *(s32 *)&buf[24] = msg->unk10;
            *(AA **)&buf[25] = a;
            D_002FDC80(&buf[24]);
        }
        {
            f32 dmg;

            func_0014CF30(a);
            dmg = func_00101060(a);
            msg->unk10 = 0;
            if (-0.5f < *s->val38 && 0.000001f < dmg) {
                s->unk80 = *s->val38;
                *s->val38 -= dmg;
                func_002D47E0(D_002E80B8, a->unkC, func_002565A0(*s->val38));
                if (*s->val38 < 0.01f) {
                    func_0011D140(a);
                    s->state = 16;
                    func_001017B0(msg, 0, 0, -1.0f);
                    *s->val38 = 0.0f;
                }
            }
        }
        if (s->state != 16) {
            if (msg->msg == 9) {
                s->state = msg->msg;
                msg->unk25 = 0;
                s->unk74 = 0.4f;
                func_001CE058(s->a44, 2, 0, 0xFFFF, 24.0f, 0.2f);
            } else {
                s32 *p = s->unk28;

                func_001CE8E0(&a->anim, 1, p[0], p[1], *(f32 *)&p[2], 0.2f);
                s->state = 15;
                func_001017B0(msg, 1, 1, -1.0f);
                s->unk80 = *s->val38;
            }
        }
    }
}
