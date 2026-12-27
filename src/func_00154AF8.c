#include "common.h"

typedef struct { u32 a; u32 b; f32 c; } Anim154;
typedef struct {
    char pad0[8];
    s32 unk8;
    char padC[0x604 - 0xC];
    f32 unk604;
    char pad608[4];
    f32 unk60C;
    char pad610[4];
    f32 unk614;
} Nav154;
typedef struct {
    char pad0[4];
    Anim154 *unk4;
    char pad8[0x14 - 8];
    Anim154 *unk14;
    Anim154 *unk18;
    char pad1C[0x2C - 0x1C];
    s32 *unk2C;
    Anim154 *unk30;
    char pad34[0x48 - 0x34];
    Anim154 *unk48;
    f32 *unk4C;
    Anim154 *unk50;
    f32 *unk54;
    char pad58[0x68 - 0x58];
    Nav154 *nav;
    char unk6C[8];
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    char pad80[4];
    f32 unk84;
    f32 unk88;
    char pad8C[4];
    f32 unk90;
    char pad94[4];
    s32 unk98;
    char pad9C[4];
    s32 state;
    char unkA4[0x135 - 0xA4];
    u8 unk135;
    char pad136[2];
    f32 unk138;
    char pad13C[4];
    f32 unk140[3];
    char unk14C[0x158 - 0x14C];
    f32 unk158;
    f32 unk15C;
    f32 unk160;
    f32 unk164;
    char pad168[4];
    f32 unk16C;
    char pad170[4];
    s32 unk174;
    char pad178[0x184 - 0x178];
    f32 unk184;
    f32 unk188;
    f32 unk18C;
} State154;
typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[0x2C - 0x12];
    s32 model;
    char pad30[0x64 - 0x30];
    char anim[0xE8 - 0x64];
    f32 pos[3];
    char padF4[0x174 - 0xF4];
    u8 unk174;
} Obj154;

extern f32 D_002DAB30;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;

extern void func_00275300(s32, char **);
extern void func_0028D7F8(f32 *, char *);
extern s32 func_00144600(Obj154 *, void *, s32, s32, f32, f32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern void func_001CE918(void *);
extern s32 func_001CE9C8(void *);
extern void func_00141570(Nav154 *, f32 *);
extern void func_001415B0(Nav154 *, f32 *);
extern void func_001414B0(Nav154 *, s32, s32);
extern s32 func_00141F60(Nav154 *, f32 *, f32);
extern s32 func_001423F0(Nav154 *, f32 *);
extern void func_00142DE0(Nav154 *, f32 *, f32, f32, f32, f32);
extern void func_00142EB0(Nav154 *, s32, f32, f32, f32, f32);
extern void func_00142F30(Nav154 *);
extern s32 func_00143170(Nav154 *, f32 *, s32);
extern s32 func_00143238(Obj154 *, s32, f32 *, f32 *);
extern f32 func_00143E10(Obj154 *, f32, f32);
extern void func_00144150(f32 (*)[4], f32 *, f32 *, void *, f32);
extern s32 func_00101050(s32);
extern f32 func_00101730(f32, f32);
extern void func_00101C90(Obj154 *, char *, s32, f32);
extern void func_00141828(void);
extern void func_0014C838(Obj154 *, State154 *);
extern void func_0014C870(Obj154 *, State154 *);
extern void func_0014C908(Obj154 *, State154 *, s32);
extern f32 func_0014CB78(Obj154 *);
extern void func_0014CCD8(Obj154 *, f32 (*)[4], State154 *);
extern s32 func_0014CDF0(Obj154 *);
extern void func_0014CF30(Obj154 *);
extern void func_0014CFF0(Obj154 *, State154 *);
extern s32 func_0014D520(Obj154 *, State154 *);
extern s32 func_0014D7B8(Obj154 *, State154 *, Nav154 *);
extern s32 func_0014D8D8(Obj154 *, State154 *, s32);
extern void func_0014DFD0(Obj154 *, State154 *);
extern void func_0014E0C0(Obj154 *, State154 *);
extern void func_0014E120(Obj154 *, State154 *);
extern void func_0028BAC8(f32 *, f32 *, f32 *);
extern void func_0028C3A8(f32 *, char *, f32);
extern void func_0028C990(f32 (*)[4]);
extern void func_00274ED8(s32, f32 (*)[4], s32);

static inline u32 rol_154(u32 x, s32 n)
{
    return (x << n) | (x >> (32 - n));
}

static inline u32 random32_154(void)
{
    u32 r;

    r = rol_154(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234] = r;
    D_00346234--;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    D_00346238--;
    if ((u32)D_00346238 > 10)
        D_00346238 = 10;
    return r;
}

static inline u32 random32b_154(void)
{
    u32 x;
    u32 hi;
    u32 r;

    x = D_00346208[D_00346234] + D_00346208[D_00346238];
    hi = x >> 29;
    x <<= 3;
    r = x | hi;
    D_00346208[D_00346234] = r;
    D_00346234--;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    D_00346238--;
    if ((u32)D_00346238 > 10)
        D_00346238 = 10;
    return r;
}

static inline f32 bitsToFloat_154(u32 bits)
{
    union { u32 u; f32 f; } v;
    v.u = bits;
    return v.f;
}

static inline f32 randomFloat_154(void)
{
    return bitsToFloat_154((random32_154() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline void copyVec_154(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void play_154(void *anim, s32 mode, Anim154 *a, f32 blend)
{
    func_001CE8E0(anim, mode, a->a, a->b, a->c, blend);
}

void func_00154AF8(Obj154 *obj, State154 *s)
{
    f32 pos[4];
    f32 vec10[4];
    f32 vec20[4];
    f32 vec30[4];
    f32 mtx[4][4];
    char *p80;
    char *p84;
    char *p88;
    char *p8C;
    s32 flags;
    s32 attack;
    f32 d;

    func_00275300(((Obj154 *)D_0031BEB4.unk0)->model, &p80);
    copyVec_154(pos, ((Obj154 *)D_0031BEB4.unk0)->pos);
    pos[1] = 0.0f;
    func_0028D7F8(pos, p80);
    flags = func_00144600(obj, s->unk6C, 0, 0, s->unk90, s->unk84);
    s->unk184 += D_002DAB30;
    if (s->unk16C > 0.0f)
        s->unk16C -= D_002DAB30;
    attack = 0;

    switch (s->state) {
    case 0x5E:
        s->nav->unk604 = 0.0f;
        s->unk158 = 0.0f;
        s->unk15C = s->unk78 * randomFloat_154() + s->unk7C;
        if (s->unk4 == 0) {
            s->state = 0x63;
            play_154(obj->anim, 2, s->unk48, 0.2f);
            break;
        }
        s->state = 0x5F;
        play_154(obj->anim, 2, s->unk4, 0.2f);
        s->unk15C *= 0.5f;
        func_00141570(s->nav, s->unk140);
        func_001415B0(s->nav, s->unk140);
    case 0x5F:
        if ((flags & 3) && func_0014CDF0(obj)) {
            func_001414B0(s->nav, 1, 0);
            if (!func_00141F60(s->nav, pos, s->unk74)) {
                if (s->unk14 && s->unk184 > s->unk188) {
                    func_0014C838(obj, s);
                    s->state = 0x61;
                    break;
                }
                func_001CE918(obj->anim);
                s->state = 0x65;
                s->nav->unk604 = 0.0f;
                break;
            }
            func_0014CF30(obj);
        }
        if (!(obj->flags & 0x20))
            s->unk158 += D_002DAB30;
        if (s->unk158 >= s->unk15C) {
            if (!(random32_154() & 1) && func_0014D8D8(obj, s, flags)) {
                s->state = 0x60;
                break;
            }
            s->state = 0x63;
            play_154(obj->anim, 2, s->unk48, 0.2f);
            s->unk158 = 0.0f;
            s->unk15C = s->unk78 * randomFloat_154() + s->unk7C;
        }
        break;
    case 0x60:
        if ((flags & 3) && func_0014CDF0(obj)) {
            if (!func_00143238(obj, s->nav->unk8, s->unk140, vec10)) {
                func_001414B0(s->nav, 1, 0);
                if (!func_00141F60(s->nav, pos, s->unk74)) {
                    if (s->unk14 && s->unk184 > s->unk188) {
                        func_0014C838(obj, s);
                        s->state = 0x61;
                        break;
                    }
                    func_001CE918(obj->anim);
                    s->state = 0x65;
                    s->nav->unk604 = 0.0f;
                    break;
                }
            }
            func_0014CF30(obj);
        }
        if (!func_001CE9C8(obj->anim)) {
            if (random32b_154() % 3 == 0 || (obj->flags & 0x20)) {
                if (s->unk4) {
                    s->state = 0x5E;
                    break;
                }
            }
            s->state = 0x63;
            play_154(obj->anim, 2, s->unk48, 0.2f);
            s->nav->unk604 = 0.0f;
        }
        break;
    case 0x63:
        s->nav->unk604 = 0.0f;
        s->unk158 = 0.0f;
        s->unk15C = s->unk78 * randomFloat_154() + s->unk7C;
        func_00141570(s->nav, s->unk140);
        func_001415B0(s->nav, s->unk140);
        func_001414B0(s->nav, 1, 0);
        if (func_001423F0(s->nav, s->unk140)) {
            s->state = 0x81;
            break;
        }
        func_00142EB0(s->nav, 0, *s->unk4C, D_002DAB30, s->unk88 * 0.5f, 10.0f);
        s->state = 0x64;
    case 0x64:
        if ((flags & 3) && func_0014CDF0(obj)) {
            if (!func_00143238(obj, s->nav->unk8, s->unk140, vec10) && func_00143170(s->nav, s->unk140, 0)) {
                func_001415B0(s->nav, s->unk140);
                func_001414B0(s->nav, 1, 0);
                if (!func_00141F60(s->nav, pos, s->unk74)) {
                    if (s->unk14 && s->unk184 > s->unk188) {
                        func_0014C838(obj, s);
                        s->state = 0x61;
                        break;
                    }
                    func_0014C838(obj, s);
                    s->state = 0x65;
                    break;
                }
            }
            func_0014CF30(obj);
        }
        if ((obj->flags & 0x20) && s->unk4) {
            func_00142F30(s->nav);
            s->state = 0x5E;
            break;
        }
        s->unk158 += D_002DAB30;
        if (s->unk158 >= s->unk15C && func_00143170(s->nav, s->unk140, 0) && func_0014D8D8(obj, s, flags)) {
            s->state = 0x60;
            return;
        }
        if (!func_001CE9C8(obj->anim))
            play_154(obj->anim, 2, s->unk48, 0.2f);
        switch (func_0014D7B8(obj, s, s->nav)) {
        case 2:
            func_00141570(s->nav, s->unk140);
            func_001415B0(s->nav, s->unk140);
            func_001414B0(s->nav, 1, 0);
            if (!func_001423F0(s->nav, s->unk140))
                func_00142EB0(s->nav, 0, *s->unk4C, D_002DAB30, s->unk88 * 0.5f, 10.0f);
            else
                s->state = 0x5E;
            break;
        case 3:
            s->state = 0x80;
            s->unk138 = func_00143E10(obj, s->nav->unk60C, s->nav->unk614);
            s->unk135 = 0;
            break;
        }
        func_0014C870(obj, s);
        break;
    case 0x61:
        if (func_001CE9C8(obj->anim))
            break;
        play_154(obj->anim, 1, s->unk14, 0.2f);
        s->state = 0x62;
    case 0x62:
        if (func_001CE9C8(obj->anim))
            break;
        s->state = 0x65;
        break;
    case 0x65:
        s->nav->unk604 = 0.0f;
        func_001414B0(s->nav, 1, 0);
        if (func_00141F60(s->nav, pos, s->unk74)) {
            func_0014CF30(obj);
            s->state = 0x63;
            break;
        }
        s->state = 0x66;
        func_00142DE0(s->nav, pos, *s->unk54, D_002DAB30, s->unk88, 0.5f);
    case 0x66:
        {
            s32 r = func_00144600(obj, s->unk6C, 1, 0, s->unk90, s->unk84);
            attack = 1;
            if (!func_001CE9C8(obj->anim))
                play_154(obj->anim, 2, s->unk50, 0.2f);
            if (func_00143170(s->nav, s->unk140, 0)) {
                if (s->unk98 && s->unk16C <= 0.0f && (r & 0x40)) {
                    s->state = 0x6B;
                    break;
                }
                if ((r & 8) && s->unk30) {
                    if (s->nav->unk604 >= 0.75f)
                        s->state = 0x69;
                }
                if ((r & 4) && s->unk18) {
                    s->state = 0x67;
                    break;
                }
                if (func_00101050(D_0031BEB4.unk0) || !(r & 0x20)) {
                    func_0014CF30(obj);
                    func_0014C838(obj, s);
                    s->unk184 = 0.0f;
                    s->state = 0x63;
                }
            }
            switch (func_0014D7B8(obj, s, s->nav)) {
            case 1:
            case 2:
                func_00141570(s->nav, s->unk140);
                func_001415B0(s->nav, s->unk140);
                func_001414B0(s->nav, 1, 0);
                if (!func_00141F60(s->nav, pos, s->unk74)) {
                    s->state = 0x66;
                    func_00142DE0(s->nav, pos, *s->unk54, D_002DAB30, s->unk88, 0.5f);
                } else {
                    func_0014CF30(obj);
                    func_0014C838(obj, s);
                    s->unk184 = 0.0f;
                    s->state = 0x63;
                }
                break;
            case 3:
                s->state = 0x80;
                s->unk138 = func_00143E10(obj, s->nav->unk60C, s->nav->unk614);
                s->unk135 = 1;
                break;
            }
            func_0014C870(obj, s);
        }
        break;
    case 0x80:
        d = func_00101730(s->unk160, s->unk138);
        if (!s->unk135)
            d *= 0.5f;
        if (d > 0.16f) {
            s->unk160 += 0.16f;
        } else if (d < -0.16f) {
            s->unk160 -= 0.16f;
        } else {
            s->nav->unk604 = 0.0f;
            s->unk160 = s->unk138;
            if (s->unk135) {
                s->state = 0x65;
                break;
            }
            s->state = 0x63;
        }
        break;
    case 0x67:
        play_154(obj->anim, 1, s->unk18, 0.2f);
        s->state = 0x68;
        s->unk18C = func_0014CB78(obj);
    case 0x68:
        func_00275300(obj->model, &p84);
        func_00101C90(obj, p84, *s->unk2C, 15.0f);
        d = func_00101730(s->unk160, s->unk18C);
        if (d > 0.1f)
            s->unk160 += 0.1f;
        else if (d < -0.1f)
            s->unk160 -= 0.1f;
        else
            s->unk160 = s->unk18C;
        if (!func_001CE9C8(obj->anim)) {
            if (flags & 4) {
                play_154(obj->anim, 1, s->unk18, 0.2f);
                s->unk18C = func_0014CB78(obj);
            } else {
                func_0014CF30(obj);
                s->state = 0x63;
                s->nav->unk604 = 0.0f;
                s->unk184 = 0.0f;
            }
        }
        break;
    case 0x69:
        s->state = 0x6A;
        s->unk164 = *s->unk54 * s->nav->unk604;
        play_154(obj->anim, 1, s->unk30, 0.2f);
    case 0x6A:
        func_00275300(obj->model, &p88);
        func_0028C3A8(vec10, p88 + 0x20, D_002DAB30 * s->unk164);
        func_0028BAC8(vec20, vec10, s->unk140);
        if (func_00143170(s->nav, vec20, 0)) {
            if (!func_00143238(obj, s->nav->unk8, vec20, vec30))
                copyVec_154(s->unk140, vec20);
        }
        if (!func_001CE9C8(obj->anim)) {
            play_154(obj->anim, 2, s->unk50, 0.2f);
            s->state = 0x66;
            func_00142F30(s->nav);
        }
        break;
    case 0x6D:
        if (func_001CE9C8(obj->anim))
            break;
        s->nav->unk604 = 0.0f;
        func_00141570(s->nav, s->unk140);
        func_001415B0(s->nav, s->unk140);
        func_001414B0(s->nav, 1, 0);
        if ((flags & 3) && func_0014CDF0(obj)) {
            if (!func_00141F60(s->nav, pos, s->unk74)) {
                play_154(obj->anim, 2, s->unk50, 0.2f);
                func_00142DE0(s->nav, pos, *s->unk54, D_002DAB30, s->unk88, 0.5f);
                s->state = 0x66;
                break;
            }
            func_0014CF30(obj);
        }
        if (!func_001423F0(s->nav, vec30)) {
            s->nav->unk604 = 0.0f;
            s->unk158 = 0.0f;
            s->unk15C = s->unk78 * randomFloat_154() + s->unk7C;
            func_00142EB0(s->nav, 0, *s->unk4C, D_002DAB30, s->unk88 * 0.5f, 10.0f);
            play_154(obj->anim, 2, s->unk48, 0.2f);
            s->state = 0x64;
            break;
        }
        func_00275300(obj->model, &p8C);
        if (((s32 (*)(Nav154 *, void *, f32 *, char *, s32, f32, f32, f32))func_00141828)(s->nav, s->unkA4, s->unk140, p8C + 0x20, 0, *s->unk4C, 0.0f, s->unk88)) {
            s->state = 0x81;
            break;
        }
        s->state = 0x6E;
        play_154(obj->anim, 2, s->unk48, 0.2f);
        break;
    case 0x81:
        func_0014DFD0(obj, s);
        break;
    case 0x82:
        func_0014E0C0(obj, s);
        break;
    case 0x83:
        func_0014E120(obj, s);
        break;
    case 0x6E:
        if (!func_001CE9C8(obj->anim))
            play_154(obj->anim, 2, s->unk48, 0.1f);
        if (func_0014D520(obj, s))
            s->state = 0x1A;
        break;
    }

    func_0028C990(mtx);
    copyVec_154(vec10, obj->pos);
    vec10[1] = 0.0f;
    func_00144150(mtx, vec10, s->unk140, s->unk14C, s->unk160);
    func_0014CCD8(obj, mtx, s);
    func_00274ED8(obj->model, mtx, 1);
    if (s->unk174)
        func_0014C908(obj, s, attack);
    if (obj->unk174)
        func_0014CFF0(obj, s);
}
