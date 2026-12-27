#include "common.h"

typedef struct { u8 r, g, b; } Col10FFD8;
typedef struct { s32 a, b; f32 c; } Anim10FFD8;
typedef struct {
    char p0[0x10]; s32 unk10; char p14[0x10]; u8 unk24; u8 unk25; char p26[2]; s32 unk28;
} Ctl10FFD8;
typedef struct {
    char p0[0x48]; Anim10FFD8 *unk48; char p4C[0x28]; f32 unk74; char p78[0x28]; s32 state;
    char pA4[0xB4]; f32 unk158; f32 unk15C; char p160[0x104]; s32 unk264; Anim10FFD8 *unk268;
    f32 *health; f32 maxHealth; f32 timer; Col10FFD8 *col1; Col10FFD8 *col2; s32 snd1; s32 snd2;
} S10FFD8;
extern f32 D_002DAB30;
extern s32 D_00300128;
extern s32 D_0031BECC;
extern char D_002E4E98[];
extern char D_002E4EA8[];
f32 func_00101060(char *);
void func_001017B0(Ctl10FFD8 *, f32, s32, s32);
void func_0011D140(char *);
void func_00153D08(char *, S10FFD8 *);
void spawnPuffOfSmoke(char *, char *);
void func_001A4328(void *, f32, s32);
void func_001C3310(char *);
f32 *func_001C8248(char *, char *, s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_001CE8E0(char *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(char *);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
s32 func_0024DBF0(s32);
double func_002565A0(f32);
void func_00275300(void *, char **);
void func_002756A8(void *, s32);
void func_0028BBF8(f32 *, char *, char *);
f32 func_0028C000(f32 *);
void func_0028C028(f32 *);
void func_002D47E0(const char *, ...);

void func_0010FFD8(char *obj)
{
    S10FFD8 *s = *(S10FFD8 **)(obj + 0x110);
    Ctl10FFD8 *ctl = (Ctl10FFD8 *)(obj + 0x150);

    if (!ctl->unk24) {
        if (*s->health > 0.0f && *s->health < s->maxHealth) {
            *s->health += s->maxHealth * D_002DAB30 * 0.5f;
            if (*s->health > s->maxHealth)
                *s->health = s->maxHealth;
        }
    }
    switch (s->state) {
    case 0xf:
        if (ctl->unk24 && (ctl->unk24 = 0, ctl->unk28 == 9)) {
            f32 dmg = func_00101060(obj);
            ctl->unk10 = 0;
            if (*s->health > -0.5f && dmg > 0.000001f) {
                *s->health -= dmg;
                func_002D47E0(D_002E4E98, *(char **)(obj + 0xC), func_002565A0(*s->health));
                if (*s->health < 0.01f) {
                    func_0011D140(obj);
                    s->state = 0x81;
                    func_0024D2C0(s->snd2, 0);
                    func_001017B0(ctl, -1.0f, 0, 0);
                    *s->health = 0.0f;
                }
            }
            s->timer = 0.4f;
        } else {
            s->timer -= D_002DAB30;
            if (s->timer <= 0.0f) {
                s->state = 0xd;
                func_001CE8E0(obj + 0x64, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.1f);
                s->unk158 = 0.0f;
            }
        }
        break;
    case 0x10:
        if (func_001CE9C8(obj + 0x64) == 0) {
            s->state = 0xd;
            func_001CE8E0(obj + 0x64, 2, s->unk48->a, s->unk48->b, s->unk48->c, 0.1f);
            s->unk158 = 0.0f;
            func_00153D08(obj, s);
        }
        break;
    case 0x82:
        ctl->unk25 = 0;
        spawnPuffOfSmoke(obj, obj);
        func_002756A8(*(void **)(obj + 0x2C), 0);
        s->state = 0x83;
        s->unk15C = 2.0f;
        s->unk158 = 0.0f;
        break;
    default:
        func_00153D08(obj, s);
        break;
    }
    if (s->state == 0xf) {
        if (ctl->unk28 == 9 && ctl->unk25) {
            func_001C3310(obj + 0x170);
            ctl->unk25 = 0;
            func_001CE058(s->unk264, 2, 0, 0xFFFF, 18.0f, 0.2f);
            s->timer = 0.4f;
            func_0024D2C0(s->snd1, 1);
        }
    } else if (s->state != 0x81 && s->state != 0x82 && s->state != 0x83 && D_0031BECC == 0 && D_00300128 == 0) {
        f32 d[4];
        char *m1;
        char *m2;
        func_00275300(*(void **)(*(char **)&D_0031BEB4 + 0x2C), &m1);
        func_00275300(*(void **)(obj + 0x2C), &m2);
        func_0028BBF8(d, m1 + 0x30, m2 + 0x30);
        if (func_0028C000(d) < s->unk74 * s->unk74) {
            s32 *pl = *(s32 **)(*(char **)&D_0031BEB4 + 0x110);
            if (*pl != 0x4a && *pl != 0x4b && *pl != 0x33) {
                *pl = 0x4a;
                *(f32 *)&pl[0xe8] = *func_001C8248(obj, D_002E4EA8, 0);
                *(f32 *)&pl[0xe6] = d[0];
                *(f32 *)&pl[0xe7] = d[2];
                func_0028C028((f32 *)&pl[0xe6]);
                func_001CE8E0(obj + 0x64, 1, s->unk268->a, s->unk268->b, s->unk268->c, 0.0f);
                s->state = 0x10;
            }
        }
    }
    if (*s->health < s->maxHealth) {
        f32 f = *s->health / s->maxHealth;
        func_001A4328(*(void **)(obj + 0x2C), f, 1);
        if (s->col1 && s->col2) {
            s32 g = f * 100.0f;
            s32 b = f * 40.0f;
            s->col2->r = s->col2->g = s->col1->r = s->col1->g = g;
            s->col1->b = s->col2->b = b;
        }
    } else if (*(s32 *)(*(char **)(obj + 0x2C) + 0x118)) {
        func_001A4328(*(void **)(obj + 0x2C), 1.0f, 1);
        if (s->col1 && s->col2) {
            s->col2->r = s->col2->g = s->col1->r = s->col1->g = 100;
            s->col1->b = s->col2->b = 40;
        }
    }
    if (!func_0024DBF0(s->snd1) && *(s32 *)(obj + 0x84) != s->unk264)
        func_0024D438(s->snd1);
}
