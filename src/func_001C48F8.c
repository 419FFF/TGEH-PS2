#include "common.h"

typedef struct { char p0[0x20]; u16 u20; } FrModel;
typedef struct { char p0[0x10]; u16 flags; char p12[0x1A]; FrModel *model; char p30[0x30]; void *unk60; } FrEnt;
typedef struct FrNode { struct FrNode *next; s32 unk4; FrEnt *ent; } FrNode;
typedef struct { FrNode *head; s32 pad[2]; } FrList;
typedef struct { char p0[0x298]; s32 u298; s32 u29C; s32 p2A0; FrList lists[5]; } FrObj;
typedef struct { FrObj *obj; u32 kind; } FrView;
typedef struct { char p0[0xE4]; u32 n; FrView v[1]; } FrGame;
typedef struct FrCam { char p0[0x2C]; struct FrCam **link; } FrCam;
typedef struct { f32 x; char p4[0xC]; u16 h; char p12[6]; } FrPt;
typedef struct { s32 unk0; s32 unk4; s32 unk8, unkC; FrPt *pts; } FrAnim;

extern void func_0016CD58(void), func_001766E8(void), func_0015B1B0(void), func_00175348(void);
extern void func_001C32C0(s32, char *), func_001C32C8(s32);
extern void func_00275300(FrModel *, char **);
extern void func_0018F400(void *, FrObj *, char *);
extern void func_0027A260(void *, void *);
extern void func_001A3C38(void), func_001B0A78(void), func_00167838(void), func_001B5008(void), func_0015EBF0(void);
extern void func_001C4620(void), func_001C3398(void);
extern void func_00275280(s32, f32 *), func_0028C990(f32 *), func_0028DF00(f32 *, f32, f32, f32), func_0028C9E8(f32 *, f32 *, f32 *), func_00274ED8(s32, f32 *, s32);
extern void func_002780F8(f32 *, s32), func_00297C68(void), func_001D9770(void), func_001DA650(void), func_00277D10(s32, s32), func_0014C520(void), func_001A3CC0(void), func_001B0AC0(void), func_00277C08(void), func_001384A8(void), func_00239678(void), func_001A3CF8(void), func_001E8908(void);
extern void func_002756A8(void *, s32), func_0026CD88(void), func_00283618(void), func_001BD5D8(void *), func_0026C650(s32);
extern s32 func_0026C5E0(FrCam *);
extern void func_00166350(void), func_001CAD80(void), func_001A3D90(void), func_001C3528(void), func_00140438(void), func_001D5BF8(void), func_00215D80(void), func_001CFFB8(void), func_002553C8(void), func_001E8880(void), func_001B5100(void), func_001F82F8(void);
extern void func_0016C240(void), func_001C45F0(void), func_001C44A8(void), func_0023B2B0(void), func_0023D080(void), func_0015C098(void);
extern s32 func_0016C868(void);
extern void func_001C4618(void), func_0028AE48(void), func_002AA258(s32, s32, s32, s32, s32), func_001DDDB8(void);
extern s32 func_00164238(void);
extern void func_001C31F8(f32 *), func_00169770(void), func_0015B1A8(void), func_00249F58(void), func_00278128(void), func_001C4870(void), func_0016CE28(void), func_0015E4D0(void);
extern u32 func_002ABD58(s32);
extern void func_002ABDC0(s32, u32), func_00249F80(void), func_0027DE68(u32), func_0027DED0(f32);
extern FrAnim *func_001E2078(void);
extern void func_001C4148(void), func_0016C638(void), func_001C45B8(void), func_00239D50(void), func_0023BA88(void), func_0015B280(void);
extern s32 func_001DD5F0(void);
extern void func_001748D8(void), func_001D6AD8(void), func_001D7E50(void), func_001D9738(void), func_001DA628(void), func_001DBF88(void), func_001DD308(void);
extern void func_0024A580(void), func_00249A28(void), func_0023F378(s32, s32), func_00274128(void), func_00276E88(void);

extern u32 D_002DAB2C, D_002DAB88, D_002DACC8;
extern s32 D_002DAB90;
extern char D_002ECED8[], D_002ECEE0[], D_002ECEE8[], D_002ECEF8[], D_002ECF08[];
extern s32 D_003018D0;
extern f32 D_0031BDAC;
extern FrAnim *D_0031BEC4;
extern s32 D_0031BF20;
extern f32 D_0031BF24, D_0031BF28;
extern u32 D_0031BFB4, D_0031BFE4;
extern f32 D_0031BFE8;
extern f32 D_0031BFF0[];
extern FrEnt *D_0031C030;
extern f32 D_0031C034;
extern s32 D_003279B8, D_003279BC, D_003279C0, D_003279C4, D_003279C8, D_003279CC, D_003279D0, D_003279D4;
extern s32 D_00327A84, D_00327A88, D_00327A98;
extern FrCam *D_0033883C, *D_00338840, *D_003388FC, *D_00338900;
extern FrGame *D_00338B10;
extern s32 D_00346234, D_00346238;
extern u32 D_00346208[];

static inline u32 fr_rotl3(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 fr_rand(void) {
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v = fr_rotl3(D_00346208[i] + D_00346208[j]);
    D_00346208[i] = v;
    D_00346234 = --i;
    if ((u32)i > 10) D_00346234 = 10;
    D_00346238 = j - 1;
    if ((u32)(j - 1) > 10) D_00346238 = 10;
    return v;
}
static inline f32 fr_bits(u32 b) {
    union { u32 u; f32 f; } v;
    v.u = b;
    return v.f;
}
static inline f32 fr_frand(void) {
    u32 r = fr_rand();
    f32 f;
    r &= 0x7FFFFF;
    r |= 0x3F800000;
    f = fr_bits(r);
    f -= 1.0f;
    return f;
}
static inline void fr_copy3(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void fr_sub(FrAnim *a, s32 i, s32 j) {
    a->pts[i].x -= a->pts[j].x;
    a->pts[i].h -= a->pts[j].h;
}

#define FR_POST(A, B) \
    if (A != 0 && B != 0) { \
        s32 size; \
        FrCam *p; \
        func_002756A8(A, 1); \
        size = 0; \
        func_002756A8(B, 1); \
        func_0026CD88(); \
        p = A; \
        while (p != 0) { \
            size += func_0026C5E0(p); \
            if (p->link == 0) break; \
            p = *p->link; \
        } \
        func_00283618(); \
        func_001BD5D8(B); \
        func_00283618(); \
        func_001BD5D8(A); \
        func_00283618(); \
        func_0026C650(size); \
        func_002756A8(A, 0); \
        func_002756A8(B, 0); \
    }

void func_001C48F8(void) {
    f32 col[4];
    u32 i;
    u32 j;
    u32 n;

    func_0016CD58();
    func_001766E8();
    func_0015B1B0();
    col[0] = 0.0f;
    col[1] = 0.0f;
    col[2] = 0.0f;
    col[3] = 0.0f;
    func_00175348();
    func_001C32C0(6, D_002ECED8);
    i = 0;
    while (i < D_00338B10->n) {
        FrObj *obj;
        FrList *lists;
        if (D_00338B10->v[i].kind >= 2) break;
        obj = D_00338B10->v[i].obj;
        lists = obj->lists;
        for (j = 0; j < 5; j++) {
            FrNode *node;
            if (j == 1 || j == 4) continue;
            for (node = lists[j].head; node != 0; node = node->next) {
                FrEnt *e = node->ent;
                if (e->unk60 != 0) {
                    if (e->flags & 0x2000) {
                        FrModel *m = e->model;
                        if (!(m->u20 & 0x201)) {
                            char *mat;
                            func_00275300(m, &mat);
                            func_0018F400(e->unk60, obj, mat + 0x30);
                        }
                    } else {
                        func_0027A260(e->unk60, D_0031C030->model);
                    }
                }
            }
        }
        i++;
    }
    func_001C32C8(6);
    func_001A3C38();
    func_001C32C0(6, D_002ECED8);
    func_001B0A78();
    func_001C32C8(6);
    func_00167838();
    func_001B5008();
    func_0015EBF0();
    for (j = 0; j < D_00338B10->n; j++) {
        D_00338B10->v[j].obj->u29C = D_00338B10->v[j].obj->u298;
        D_00338B10->v[j].obj->u298 = 0;
    }
    func_001C4620();
    func_001C3398();
    if (D_0031BF20 != 2 && D_0031BF24 > D_0031BDAC) {
        f32 m1[16];
        f32 m2[16];
        func_00275280(D_00327A88, D_0031BFF0);
        func_0028C990(m1);
        func_0028DF00(m1, fr_frand() * D_0031BF28, fr_frand() * D_0031BF28, fr_frand() * D_0031BF28);
        func_0028C990(m2);
        func_0028C9E8(m2, D_0031BFF0, m1);
        fr_copy3(&m2[12], &D_0031BFF0[12]);
        func_00274ED8(D_00327A88, m2, 0);
    }
    func_001C32C0(2, D_002ECEE0);
    func_002780F8(col, 0);
    func_001C32C8(2);
    func_00297C68();
    func_001C32C0(2, D_002ECEE0);
    if (D_00327A98 == 5) func_001D9770();
    if (D_00327A98 == 6) func_001DA650();
    func_001C32C8(2);
    func_001C32C0(2, D_002ECEE0);
    func_00277D10(D_00327A88, 0);
    func_001C32C8(2);
    func_0014C520();
    func_001A3CC0();
    func_001C32C0(6, D_002ECED8);
    func_001B0AC0();
    func_001C32C8(6);
    func_001C32C0(2, D_002ECEE0);
    func_00277C08();
    func_001C32C8(2);
    func_001384A8();
    func_00239678();
    func_001C32C0(5, D_002ECEE8);
    func_001A3CF8();
    func_001C32C8(5);
    func_001E8908();
    FR_POST(D_0033883C, D_00338840)
    FR_POST(D_003388FC, D_00338900)
    func_00166350();
    func_001CAD80();
    func_001C32C0(5, D_002ECEF8);
    func_001A3D90();
    func_001C32C8(5);
    func_001C3528();
    func_00140438();
    func_001D5BF8();
    func_00215D80();
    func_001CFFB8();
    func_002553C8();
    func_001E8880();
    func_001B5100();
    func_001F82F8();
    switch (D_0031BF20) {
    case 7:
        func_0016C240();
        if (func_0016C868() == 1 || func_0016C868() == 4 || func_0016C868() == 3) {
            D_0031C034 = -1.0f;
        } else {
            D_0031C034 = 0.0f;
        }
        break;
    case 2:
    case 8:
        func_001C45F0();
        break;
    case 1:
        func_001C44A8();
        break;
    case 3:
        func_0023B2B0();
        break;
    case 4:
        func_0023D080();
        break;
    case 6:
        func_0015C098();
        break;
    }
    func_001C4618();
    func_0028AE48();
    func_002AA258(0, 0, 0, 1, 0);
    if (D_0031BF20 == 5) func_001DDDB8();
    if (D_0031C034 < 0.0f || (D_002DAB90 != 0 && func_00164238() == 0)) {
        col[3] = 1.0f;
        func_001C31F8(col);
    }
    func_00169770();
    func_0015B1A8();
    func_00249F58();
    if (D_0031C034 > 0.0f) {
        col[3] = D_0031C034;
        D_0031C034 -= 0.05f;
        if (D_0031C034 < 0.0f) D_0031C034 = 0.0f;
        func_001C31F8(col);
    }
    func_001C32C0(2, D_002ECEE0);
    func_00278128();
    func_001C32C8(2);
    func_001C4870();
    func_0016CE28();
    if (D_0031BF24 > D_0031BDAC) func_00274ED8(D_00327A88, D_0031BFF0, 0);
    D_0031BFE4++;
    func_0015E4D0();
    n = func_002ABD58(D_00327A84);
    if ((D_0031BFB4 + D_002DAB88) * D_002DACC8 < n * D_002DAB2C) {
        n = (D_0031BFB4 + D_002DAB88) * D_002DACC8 / D_002DAB2C - 1;
        func_002ABDC0(D_00327A84, n);
    }
    func_001C32C0(1, D_002ECF08);
    func_00249F80();
    while (D_0031BFB4 * D_002DACC8 <= n * D_002DAB2C) {
        FrAnim *a;
        func_0027DE68(D_0031BFB4);
        func_0027DED0(0.0f);
        a = func_001E2078();
        D_0031BEC4 = a;
        if (a->unk4 == 3) {
            fr_sub(a, D_003279B8, D_003279C0);
            fr_sub(a, D_003279BC, D_003279C4);
            fr_sub(a, D_003279C8, D_003279D0);
            fr_sub(a, D_003279CC, D_003279D4);
        }
        switch (D_0031BF20) {
        case 1:
            func_001C4148();
            break;
        case 7:
            func_0016C638();
            break;
        case 2:
        case 8:
            func_001C45B8();
            break;
        case 3:
            func_00239D50();
            break;
        case 4:
            func_0023BA88();
            break;
        case 5:
            if (func_001DD5F0() != 0) return;
            break;
        case 6:
            func_0015B280();
            break;
        }
        func_001748D8();
        switch (D_00327A98) {
        case 3:
            func_001D6AD8();
            break;
        case 4:
            func_001D7E50();
            break;
        case 5:
            func_001D9738();
            break;
        case 6:
            func_001DA628();
            break;
        case 7:
            func_001DBF88();
            break;
        case 8:
            func_001DD308();
            break;
        }
        func_0024A580();
        func_00249A28();
        D_0031BFB4++;
        if (D_0031BFB4 % D_002DAB2C == 0) {
            D_0031BFE8 = D_0031BFE4;
            D_0031BFE4 = 0;
        }
    }
    func_001C32C8(1);
    if (D_00327A98 != 3 || D_003018D0 != 6) {
        func_0023F378(0, 0);
    } else {
        func_0023F378(0, 1);
    }
    func_00274128();
    func_0027DED0((f32)(n * D_002DAB2C % D_002DACC8) / (f32)D_002DACC8);
    func_00276E88();
}
