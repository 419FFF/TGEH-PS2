#include "common.h"

typedef struct { s32 first; s32 last; f32 rate; } GaAnim;
typedef struct { char p0[0xC]; s32 cols; char p10[0x10C]; s32 cell; char p120[0x4E0]; s32 unk600; s32 unk604; s32 unk608; f32 unk60C; s32 unk610; f32 unk614; } GaNav;
typedef struct { u32 n; f32 *pts; } GaPath;
typedef struct {
    u32 state; f32 dir[3]; char p10[0x10]; GaAnim *anim20; char p24[0x28]; GaAnim *anim4C; f32 *unk50; GaAnim *anim54; f32 *unk58;
    char p5C[8]; GaPath *path; char p68[4]; GaNav *nav; f32 pos70[3]; f32 unk7C, unk80; s32 unk84; f32 unk88; f32 unk8C; s32 unk90; f32 unk94;
    char p98[8]; u32 unkA0, unkA4; char unkA8[0x90]; u8 p138; u8 unk139; char p13A[2]; f32 unk13C; char p140[4]; f32 home[3]; f32 unk150[3];
    f32 unk15C, unk160, unk164; char p168[8]; f32 unk170; char p174[4]; s32 unk178; char p17C[4]; s32 init; char p184[8]; f32 target[3]; f32 unk198, unk19C;
    char p1A0[0xC8]; GaAnim *anim268; s32 unk26C; char p270[4]; f32 unk274, unk278, unk27C, unk280; s32 node; u32 next;
} GaGuard;
typedef struct { char p0[0xC]; s32 id; u16 flags; char p12[0x1A]; void *model; f32 x, y_, z; char p3C[0x24]; s32 body; char p64[0x34]; s32 unk98; char p9C[0x48]; f32 posE4; f32 posE8[3]; f32 unkF4, unkF8, unkFC; char p100[0x10]; GaGuard *g; } GaActor;
typedef struct { s32 type; GaActor *actor; f32 vec[3]; f32 t0, t1, t2; } GaEvent;

extern f32 D_002DAB30, D_002E5830;
extern s32 D_002DAB2C;
extern char D_002E5808[], D_002E5810[], D_002E5820[];
extern void (*D_002FDC80)(GaEvent *);
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

extern s32 func_00259C20(s32, char *);
extern f32 func_0028BEE8(f32 *), func_00101730(f32, f32), func_0014CC48(GaActor *, f32 *), func_001CE968(void *), func_001CE368(s32), func_00143E10(f32, f32), func_00101060(GaActor *), func_0028BE18(f32 *, f32 *);
extern void func_0018F268(GaActor *), func_00275300(void *, char **), func_0028D7F8(f32 *, char *), func_001CE8E0(void *, s32, s32, s32, f32, f32), func_0028C0A0(f32 *);
extern s32 func_00144600(GaActor *, f32 *, s32, s32, f32, f32), func_00143170(GaNav *, f32 *, s32), func_0014D8D8(GaActor *, f32 *, s32), func_001CE9C8(void *), func_00141E48(GaNav *, f32 *), func_00141828(GaNav *, char *, f32 *, char *, f32, f32, s32, f32);
extern void func_0014D3F8(GaActor *, f32 *, f32 *), func_00141570(GaNav *, f32 *), func_001415B0(GaNav *, f32 *), func_001414B0(GaNav *, s32, s32);
extern void func_00145378(GaPath *, f32 *, f32 *, f32 *, f32, s32), func_00142EB0(GaNav *, f32 *, f32, f32, f32, f32);
extern f32 *func_001C8248(GaActor *, char *, s32);
extern s32 func_001423F0(GaNav *, f32 *), func_0014D7B8(GaActor *, f32 *, GaNav *), func_001CE448(s32), func_00141A28(GaNav *, f32 *), func_001416C8(char *, f32 *, f32 *), func_002565A0(f32);
extern void func_001CE9A0(void *, f32), func_00251B18(char *, f32 *, f32 *), func_001CE058(s32, s32, s32, s32, f32, f32), func_00143C40(f32 *), func_00275280(void *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *), func_0028BAC8(f32 *, f32 *, f32 *), func_0028C328(f32 *, f32), func_0014C838(GaActor *, f32 *), func_001176C0(GaActor *), func_0018A800(u32, GaActor *, s32, f32);
extern void func_00117688(GaActor *), func_0014DFD0(GaActor *, f32 *), func_0014E0C0(GaActor *, f32 *), func_0014E120(GaActor *, f32 *), func_0014C870(GaActor *, f32 *);
extern void func_0028C990(f32 *), func_00144150(f32 *, f32 *, f32 *, f32 *, f32), func_0014CCD8(GaActor *, f32 *, f32 *), func_00274ED8(void *, f32 *, s32), func_0014C908(GaActor *, f32 *, s32), func_00142F30(GaNav *), func_0018A990(GaActor *);
extern void func_002D47E0(char *, s32, s32), func_0011D140(GaActor *), func_001017B0(f32 *, s32, s32, f32);

#define GA_PLAYER (*(char **)&D_0031BEB4)
#define GA_V (buf)
#define GA_T (buf + 4)
#define GA_U (buf + 8)
#define GA_BM (buf + 12)
#define GA_AT (buf + 16)
#define GA_R4(p) s32 p##0, p##1, p##2, p##3;
#define GA_R16(p) GA_R4(p##0) GA_R4(p##1) GA_R4(p##2) GA_R4(p##3)
#define GA_R64(p) GA_R16(p##0) GA_R16(p##1) GA_R16(p##2) GA_R16(p##3)

static inline u32 ga_rand(void) {
    u32 r = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (r << 3) | (r >> 29);
    r = D_00346208[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return r;
}
static inline f32 ga_frand(void) {
    u32 i = (ga_rand() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}
static inline void ga_copy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void ga_anim(GaActor *a, s32 mode, GaAnim *an, f32 blend) {
    func_001CE8E0((char *)a + 0x64, mode, an->first, an->last, an->rate, blend);
}

void func_00117A00(GaActor *a) {
    GA_R64(q0) GA_R64(q1) GA_R64(q2) GA_R64(q3) GA_R64(q4)
    u32 hit;
    GaGuard *g = a->g;
    f32 v2[2];
    f32 player[4];
    f32 buf[28];
    GaEvent e;
    char *mat;
    char *hand;
    char *mat2;

    if (g->node == -1) {
        g->node = func_00259C20(a->unk98, D_002E5808);
    }
    if (g->init != 0) {
        f32 d;
        v2[0] = a->unkF4;
        v2[1] = a->unkFC;
        d = func_0028BEE8(v2) * 2.0f;
        g->unk8C = d;
        if (d == 0.0f) {
            v2[0] = a->x;
            v2[1] = a->z;
            g->unk8C = func_0028BEE8(v2) * 2.0f;
        }
        g->init = 0;
    }
    if (a->body == 0) {
        func_0018F268(a);
    }
    func_00275300(*(void **)(GA_PLAYER + 0x2C), &mat);
    ga_copy3(player, (f32 *)(GA_PLAYER + 0xE8));
    func_0028D7F8(player, mat);
    if (g->unk170 > 0.0f) {
        g->unk170 -= D_002DAB30;
    }
    hit = func_00144600(a, g->pos70, 0x19, 0, g->unk94, g->unk88);
    if (!(hit & 3) && g->state != 8) {
        g->unk27C = 0.0f;
    } else if (g->state != 0xA && g->state != 0xC && g->state != 0xD && g->state != 0xE && g->state != 0xB) {
        g->unk27C += D_002DAB30;
        if (g->unk280 <= g->unk27C && func_00143170(g->nav, g->home, 0) != 0) {
            g->state = 9;
        }
    }
    switch (g->state) {
    case 0: {
        f32 z = 0.0f;
        ga_anim(a, 2, g->anim4C, z);
        g->state = 1;
        g->unk15C = z;
        g->unk160 = ga_frand() * g->unk7C + g->unk80;
    }
    case 1:
        if (hit & 3) {
            g->unk15C = 0.0f;
            g->state = 7;
        }
        g->unk15C += D_002DAB30;
        if (g->unk160 < g->unk15C && func_0014D8D8(a, g->dir, hit) != 0) {
            g->state = 2;
        }
        g->unk19C = g->unk198;
        func_0014D3F8(a, g->dir, &g->unk198);
        ga_copy3(g->target, g->home);
        break;
    case 2:
        if (func_001CE9C8((char *)a + 0x64) == 0) {
            g->unk15C = 0.0f;
            g->unk160 = ga_frand() * g->unk7C + g->unk80;
            ga_anim(a, 2, g->anim4C, 0.1f);
            g->state = 1;
        }
        if (hit & 3) {
            g->state = 7;
        }
        break;
    case 3: {
        s32 r;
        func_00141570(g->nav, g->home);
        func_001415B0(g->nav, g->home);
        func_001414B0(g->nav, 0, 1);
        r = func_00141E48(g->nav, g->target);
        if (r == 0) {
            func_00145378(g->path, &g->unk19C, GA_T, GA_V, 0.0f, 3);
            GA_V[1] = 0.0f;
            func_0028C0A0(GA_V);
            v2[0] = GA_V[0];
            v2[1] = GA_V[2];
            func_00142EB0(g->nav, v2, *g->unk50, D_002DAB30, g->unk8C, D_002E5830);
            g->next = 4;
            g->state = 5;
        } else if (r == 3) {
            func_00275300(a->model, &hand);
            if (func_00141828(g->nav, g->unkA8, g->home, hand + 0x20, *g->unk50, 0.0f, 0, g->unk8C) != 0) {
                g->state = 0x10;
            } else {
                *func_001C8248(a, D_002E5810, 0) = 0.0f;
                g->state = 0xC;
            }
        } else {
            f32 best;
            u32 bi, i;
            func_00275300(a->model, &mat2);
            best = D_002E5830;
            bi = -1;
            for (i = 0; i != g->path->n; i++) {
                f32 d = func_0028BE18(g->home, g->path->pts + i * 4);
                if (d < best) {
                    best = d;
                    bi = i;
                }
            }
            if (func_00141E48(g->nav, g->path->pts + bi * 4) == 0) {
                g->unk198 = bi;
                g->unk19C = bi;
                ga_copy3(g->target, g->path->pts + bi * 4);
                func_00145378(g->path, &g->unk19C, GA_U, GA_V, 0.0f, 3);
                GA_V[1] = 0.0f;
                func_0028C0A0(GA_V);
                v2[0] = GA_V[0];
                v2[1] = GA_V[2];
                func_00142EB0(g->nav, v2, *g->unk50, D_002DAB30, g->unk8C, D_002E5830);
                g->next = 0xF;
                g->state = 5;
            } else if (func_001423F0(g->nav, g->home) == 0) {
                func_00142EB0(g->nav, 0, *g->unk50, D_002DAB30, g->unk8C, D_002E5830);
                g->next = 0xF;
                g->state = 5;
            } else {
                *func_001C8248(a, D_002E5810, 0) = 0.0f;
                g->state = 0xC;
            }
        }
        break;
    }
    case 4:
        g->unk15C += D_002DAB30;
        if (g->unk160 <= g->unk15C && (hit & 3)) {
            g->state = 7;
        } else {
            switch (func_0014D7B8(a, g->dir, g->nav)) {
            case 2: {
                f32 frame;
                f32 z = 0.0f;
                func_00145378(g->path, &g->unk19C, GA_V, GA_T, z, 3);
                g->unk15C = z;
                g->state = 1;
                g->unk198 = g->unk19C;
                frame = func_001CE968((char *)a + 0x64);
                ga_anim(a, 2, g->anim4C, z);
                func_001CE9A0((char *)a + 0x64, frame);
                break;
            }
            case 3:
                g->unk13C = func_00143E10(g->nav->unk60C, g->nav->unk614);
                g->state = 0x11;
                g->unk139 = 0;
                break;
            default:
                g->nav->unk600 = 0;
                func_0014C870(a, g->dir);
                break;
            }
        }
        break;
    case 5: {
        f32 t;
        ((s32 *)v2)[0] = g->nav->cell % g->nav->cols;
        ((s32 *)v2)[1] = g->nav->cell / g->nav->cols;
        func_00251B18((char *)g->nav + 4, v2, GA_V);
        GA_V[2] = GA_V[1];
        GA_V[1] = 0.0f;
        g->unk274 = func_00101730(g->unk164, func_0014CC48(a, GA_V));
        t = g->unk274;
        if (!(0.0f <= t)) t = -t;
        if (1.04719758f <= t) {
            func_001CE058(g->unk26C, 1, 0, 0xFFFF, (u32)D_002DAB2C, 0.0f);
            g->unk278 = g->unk274 / 3.0f;
            g->unk274 = g->unk274 + g->unk164;
            func_00143C40(&g->unk274);
            g->state = 6;
        } else {
            if (g->next == 8) {
                ga_anim(a, 2, g->anim54, 0.2f);
            } else {
                ga_anim(a, 2, g->anim4C, 0.2f);
            }
            g->state = g->next;
            g->unk15C = 0.0f;
            g->nav->unk600 = 0;
        }
        break;
    }
    case 6:
        if (func_001CE448(g->unk26C) == 0) {
            g->unk164 = g->unk274;
            if (g->next == 8) {
                ga_anim(a, 2, g->anim54, 0.2f);
            } else {
                ga_anim(a, 2, g->anim4C, 0.2f);
            }
            g->state = g->next;
            g->unk15C = 0.0f;
            g->nav->unk600 = 0;
        } else {
            f32 frame = func_001CE368(g->unk26C);
            if (3.0f <= frame && frame < 6.0f) {
                g->unk164 += g->unk278;
                func_00143C40(&g->unk164);
            }
        }
        break;
    case 7: {
        s32 r;
        g->nav->unk604 = 0;
        func_00141570(g->nav, g->home);
        func_001415B0(g->nav, g->home);
        func_001414B0(g->nav, 1, 1);
        func_00275280(*(void **)(GA_PLAYER + 0x2C), GA_BM);
        ga_copy3(GA_V, GA_BM + 12);
        while ((r = func_00141A28(g->nav, GA_V)) == 1) {
            func_0028BBF8(GA_T, GA_V, g->home);
            func_0028C328(GA_T, 0.5f);
            func_0028BAC8(GA_V, g->home, GA_T);
        }
        if (r == 0) {
            func_00142EB0(g->nav, 0, *g->unk58, D_002DAB30, g->unk8C, 0.5f);
            g->next = 8;
            g->state = 5;
            g->unk160 = 1.0f;
        } else {
            g->state = 3;
            g->unk160 = 0.5f;
        }
        break;
    }
    case 8:
        g->unk15C += D_002DAB30;
        if (g->unk160 < g->unk15C && !(func_00144600(a, g->pos70, 0x19, 0, g->unk94, g->unk88) & 3)) {
            g->unk160 = 0.5f;
            func_0014C838(a, g->dir);
            g->state = 3;
            break;
        }
        switch (func_0014D7B8(a, g->dir, g->nav)) {
        case 1:
        case 2:
            func_00141570(g->nav, g->home);
            func_001415B0(g->nav, g->home);
            func_001414B0(g->nav, 1, 1);
            func_00275280(*(void **)(GA_PLAYER + 0x2C), GA_V);
            if (func_00141A28(g->nav, GA_BM) == 0) {
                func_00142EB0(g->nav, 0, *g->unk58, D_002DAB30, g->unk8C, 0.5f);
                g->next = 8;
                g->state = 5;
            } else {
                g->unk160 = 0.5f;
                func_0014C838(a, g->dir);
                g->state = 3;
            }
            break;
        case 3:
            g->state = 0x11;
            g->unk13C = func_00143E10(g->nav->unk60C, g->nav->unk614);
            g->unk139 = 1;
            break;
        }
        break;
    case 0x11: {
        f32 d = func_00101730(g->unk164, g->unk13C);
        if (g->unk139 == 0) d *= 0.5f;
        if (0.16f < d) {
            g->unk164 = g->unk164 + 0.16f;
        } else if (d < -0.16f) {
            g->unk164 = g->unk164 - 0.16f;
        } else {
            g->nav->unk604 = 0;
            g->unk164 = g->unk13C;
            if (g->unk139 != 0) {
                g->state = 7;
            } else {
                g->state = 3;
            }
        }
        break;
    }
    case 9:
        ga_anim(a, 1, g->anim268, 0.0f);
        g->state = 0xA;
        func_001176C0(a);
        func_0018A800(0xFF00FF00, a, g->node, (f32)(u32)(g->anim268->last - g->anim268->first) / g->anim268->rate);
        break;
    case 0xA:
        if (func_001CE9C8((char *)a + 0x64) == 0) {
            func_00117688(a);
            g->unk27C = 0.0f;
            g->state = 7;
        }
        break;
    case 0xB:
        if (func_001CE9C8((char *)a + 0x64) == 0) {
            *((u8 *)a + 0x175) = 0;
            g->state = 7;
        }
        break;
    case 0xC:
        func_0014DFD0(a, g->dir);
        g->state = 0xD;
        break;
    case 0xD:
        func_0014E0C0(a, g->dir);
        if (g->unkA4 == 0x83) {
            g->state = 0xE;
        }
        break;
    case 0xE:
        func_0014E120(a, g->dir);
        a->flags &= 0xFEFF;
        break;
    case 0xF:
        g->unk15C += D_002DAB30;
        if (g->unk160 <= g->unk15C && func_00143170(g->nav, g->home, 0) != 0 && (hit & 3)) {
            g->state = 7;
            break;
        }
        switch (func_0014D7B8(a, g->dir, g->nav)) {
        case 2:
            g->unk160 = 0.0f;
            g->state = 3;
            break;
        case 3:
            g->unk13C = func_00143E10(g->nav->unk60C, g->nav->unk614);
            g->state = 0x11;
            g->unk139 = 0;
            break;
        default:
            g->nav->unk600 = 0;
            func_0014C870(a, g->dir);
            break;
        }
        break;
    case 0x10:
        if (func_001416C8(g->unkA8, g->home, &g->unk164) != 0) {
            g->state = 3;
        }
        break;
    }
    {
        f32 *ev;
        func_0028C990(GA_V);
        ga_copy3(GA_AT, a->posE8);
        GA_AT[1] = 0.0f;
        func_00144150(GA_V, GA_AT, g->home, g->unk150, g->unk164);
        func_0014CCD8(a, GA_V, g->dir);
        func_00274ED8(a->model, GA_V, 1);
        if (g->unk178 != 0) {
            func_0014C908(a, g->dir, 0);
        }
        ev = (f32 *)((char *)a + 0x150);
        if (*(u8 *)&ev[9] != 0) {
            f32 *timer;
            func_00143170(g->nav, g->home, 1);
            func_00142F30(g->nav);
            *(u8 *)&ev[9] = 0;
            func_0018A990(a);
            timer = func_001C8248(a, D_002E5810, 2);
            if (timer != 0 && D_002FDC80 != 0) {
                e.vec[0] = ev[0];
                e.t0 = e.t1 = e.t2 = 0.0f;
                e.vec[1] = ev[1];
                e.vec[2] = ev[2];
                e.type = *(s32 *)&ev[4];
                e.actor = a;
                D_002FDC80(&e);
            }
            {
                f32 dt = func_00101060(a);
                ev[4] = 0.0f;
                if (-0.5f < *timer && 0.000001f < dt) {
                    f32 left = *timer - dt;
                    *timer = left;
                    func_002D47E0(D_002E5820, a->id, func_002565A0(left));
                    if (*timer < 0.01f) {
                        func_0011D140(a);
                        g->state = 0xC;
                        func_001017B0(ev, 0, 0, -1.0f);
                        *timer = 0.0f;
                        return;
                    }
                }
            }
            {
                func_001CE8E0((char *)a + 0x64, 1, g->anim20->first, g->anim20->last, g->anim20->rate, g->unkA0 != 0 ? 0.2f : 0.0f);
                g->state = 0xB;
                func_001017B0(ev, 1, 1, (f32)(u32)(g->anim20->last - g->anim20->first) / g->anim20->rate);
            }
        }
    }
}
