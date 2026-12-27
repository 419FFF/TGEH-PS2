#include "common.h"

typedef struct { u8 pad0[0x20]; u16 f0:1; } Flag110;
typedef struct { u8 pad0[0x2C]; void *unk2C; u8 pad30[0xB0]; void *unkE0; } Ent110;
typedef struct { u8 pad0[0x18]; struct { u8 pad[0x2A]; u16 unk2A; } *unk18; } Anim110;
typedef struct { s32 a, b; f32 c; } Clip110;
typedef struct {
    u8 pad0[0x24];
    u8 unk24, unk25;
    u8 pad26[2];
    s32 unk28;
} Sub110;
typedef struct {
    s32 state;
    s32 sub;
    u8 unk8[0x50];
    Clip110 *unk58;
    u8 pad5C[0x18];
    u8 unk74[8];
    f32 unk7C;
    u8 pad80[0xC];
    f32 unk8C;
    u8 pad90[8];
    f32 unk98;
    u8 pad9C[0xC];
    s32 unkA8;
    u8 padAC[0x9C];
    u8 unk148[0xC];
    u8 unk154[0x14];
    f32 unk168;
    u8 pad16C[0x100];
    Anim110 *unk26C, *unk270, *unk274, *unk278, *unk27C;
    Flag110 *unk280, *unk284;
    Ent110 *unk288, *unk28C;
    f32 unk290;
    s32 unk294;
} Data110;
typedef struct {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x34];
    u8 unk64[0x34];
    s32 unk98;
    u8 pad9C[0x4C];
    f32 pos[3];
    u8 padF4[0x1C];
    Data110 *unk110;
    u8 pad114[0x3C];
    Sub110 unk150;
} Obj110;

extern f32 D_002DAB30;
extern char D_002E4F78[];
extern void *D_0031BF64;

f32 func_00101730(f32, f32);
void func_00104D40(void *);
void func_00110590(void *);
void func_001105C8(void *);
void func_00110900(void *, void *);
void func_001109B0(void *, void *);
void func_00110A60(void *, void *);
void func_00144150(f32 *, f32 *, void *, void *, f32);
s32 func_00144600(void *, void *, s32, s32, f32, f32);
f32 func_0014CB78(void *);
void func_0014CCD8(void *, f32 *, void *);
s32 func_0014CDF0(void *);
void func_0014CF30(void *);
void func_00153D08(void *, void *);
void func_0018A800(u32, void *, f32, s32);
void func_0018A990(void *);
void func_001CE058(void *, s32, s32, s32, f32, f32);
f32 func_001CE368(void *);
void func_001CE3D0(void *, f32);
s32 func_001CE448(void *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(void *);
Ent110 *func_0023F970(void *);
void func_0023F9F0(void *);
s32 func_00259C20(s32, char *);
void func_00274298(void *, void *);
void func_00274660(void *, void *, s32);
void func_00274ED8(void *, f32 *, s32);
void func_002751D8(void *);
void func_00275300(void *, void *);
void func_002756A8(void *, s32);
void func_0028BBF8(f32 *, void *, void *);
f32 func_0028C000(f32 *);
void func_0028C990(f32 *);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline s32 hidden(Flag110 *f) {
    return !f->f0;
}

#define SQ(x) ((x) * (x))

void func_00110C70(Obj110 *obj)
{
    f32 vec[4];
    f32 mtx[16];
    Data110 *d = obj->unk110;
    Sub110 *s;

    if (d->unk294 == -1) {
        d->unk294 = func_00259C20(obj->unk98, D_002E4F78);
    }
    if (!(d->state >= 4 && d->state <= 8) &&
        !(d->state == 0 && (d->unkA8 == 0x37 || d->unkA8 == 0x38 || d->unkA8 == 0x81 || d->unkA8 == 0x82 || d->unkA8 == 0x83))) {
        u8 *a;
        u8 *b;
        func_00275300(obj->unk2C, &a);
        func_00275300(((Ent110 *)D_0031BEB4.unk0)->unk2C, &b);
        func_0028BBF8(vec, a + 0x30, b + 0x30);
        if ((u32)(d->state - 1) >= 2) {
            if (func_0028C000(vec) <= SQ(d->unk7C * 6.0f)) {
                func_0014CF30(obj);
                d->state = 1;
            }
        } else {
            f32 t = func_001CE368(d->unk26C);
            if (func_0028C000(vec) > SQ(d->unk7C * 7.0f)) {
                func_001CE058(d->unk26C, 1, (u32)t, 0xFFFF, 24.0f, 0.0f);
                func_001CE3D0(d->unk26C, t);
                d->state = 3;
            }
        }
    }
    s = &obj->unk150;
    switch (d->state) {
    case 4:
        func_001CE058(d->unk278, 2, 0, 0xFFFF, 24.0f, 0.2f);
        d->unk290 = 0.0f;
        d->state = 5;
        func_001105C8(obj);
        func_0018A800(0xFF00FF00, obj, 4.0f, d->unk294);
        break;
    case 5:
        d->unk290 += D_002DAB30;
        if (d->unk290 >= 4.0f) {
            d->state = 6;
        }
        break;
    case 6:
        func_001CE058(d->unk27C, 1, 0, 0xFFFF, 24.0f, 0.2f);
        func_00110590(obj);
        d->state = 7;
        break;
    case 7:
        if (d->unk284->f0 && func_001CE368(d->unk27C) >= 11.0f) {
            func_002756A8(d->unk284, 1);
            func_002756A8(d->unk280, 1);
        }
        if (!func_001CE448(d->unk27C)) {
            d->state = 0;
            if (func_0014CDF0(obj)) {
                d->unkA8 = 0x32;
                func_001CE8E0(obj->unk64, 2, d->unk58->a, d->unk58->b, d->unk58->c, 0.2f);
            } else {
                d->unkA8 = 0x33;
            }
        }
        break;
    case 1:
        func_001CE058(d->unk26C, 1, 0, 0xB, 24.0f, 0.2f);
        d->state = 2;
        if (s->unk28 != 8) s->unk24 = 0;
        break;
    case 2:
        if (s->unk28 != 8) s->unk24 = 0;
        if (d->unk26C->unk18->unk2A == 1) {
            f32 t = func_001CE368(d->unk26C);
            if (t > 10.0f) {
                func_001CE058(d->unk26C, 2, 10, 0x13, 24.0f, 0.0f);
                func_001CE3D0(d->unk26C, t);
            }
        }
        break;
    case 3:
        if (!func_001CE448(d->unk26C)) {
            d->state = 0;
            d->unkA8 = 0x33;
        }
        break;
    case 8:
        if (!func_001CE9C8(obj->unk64)) {
            s->unk25 = 0;
            d->state = 6;
        }
        break;
    case 0:
        switch (d->unkA8) {
        case 0x37: {
            Ent110 *h;
            if (hidden(d->unk284)) goto pathB;
            if (hidden(d->unk280)) {
                h = func_0023F970(obj->unk2C);
                func_00274298(d->unk288->unk2C, D_0031BF64);
                func_00274660(h->unkE0, d->unk288->unk2C, 8);
                func_001CE058(d->unk270, 1, 0, 0xFFFF, 24.0f, 0.2f);
                d->sub = 4;
            } else {
                func_002756A8(d->unk284, 1);
                func_002756A8(d->unk280, 1);
            pathB:
                h = func_0023F970(obj->unk2C);
                func_00274298(d->unk28C->unk2C, D_0031BF64);
                func_00274660(h->unkE0, d->unk28C->unk2C, 8);
                func_001CE058(d->unk274, 1, 0, 0xFFFF, 24.0f, 0.2f);
                d->sub = 1;
            }
            d->unkA8 = 0x38;
            if (s->unk24) {
                if (s->unk28 != 8) s->unk24 = 0;
                func_00110A60(obj, d);
            }
            break;
        }
        case 0x38: {
            f32 t = func_0014CB78(obj);
            f32 diff = func_00101730(d->unk168, t);
            if (diff > 0.1f) {
                d->unk168 += 0.1f;
            } else if (diff < -0.1f) {
                d->unk168 -= 0.1f;
            } else {
                d->unk168 = t;
            }
            switch (d->sub) {
            case 1:
                if (func_001CE368(d->unk274) >= 11.0f) {
                    func_00110900(obj, d->unk28C);
                    func_002756A8(d->unk28C->unk2C, 1);
                    func_002751D8(d->unk28C->unk2C);
                    func_0023F9F0(d->unk28C);
                    func_002756A8(d->unk284, 0);
                    d->sub = 2;
                }
                break;
            case 2: {
                f32 f = func_001CE368(d->unk274);
                func_00110900(obj, d->unk28C);
                if (f >= 31.5f) {
                    func_00104D40(d->unk28C);
                    d->sub = 3;
                }
                break;
            }
            case 3:
                if (!func_001CE448(d->unk274)) d->sub = 0;
                break;
            case 4:
                if (func_001CE368(d->unk270) >= 11.0f) {
                    func_001109B0(obj, d->unk288);
                    func_002756A8(d->unk288->unk2C, 1);
                    func_002751D8(d->unk288->unk2C);
                    func_0023F9F0(d->unk288);
                    func_002756A8(d->unk280, 0);
                    d->sub = 5;
                }
                break;
            case 5: {
                f32 f = func_001CE368(d->unk270);
                func_001109B0(obj, d->unk288);
                if (f >= 31.5f) {
                    func_00104D40(d->unk288);
                    d->sub = 6;
                }
                break;
            }
            case 6:
                if (!func_001CE448(d->unk270)) d->sub = 0;
                break;
            }
            if (d->sub == 0) {
                if (hidden(d->unk280) || hidden(d->unk284)) {
                    u8 *a;
                    u8 *b;
                    func_00275300(obj->unk2C, &a);
                    func_00275300(((Ent110 *)D_0031BEB4.unk0)->unk2C, &b);
                    func_0028BBF8(vec, a + 0x30, b + 0x30);
                    if (func_0028C000(vec) <= SQ(d->unk7C * 6.0f)) {
                        func_0014CF30(obj);
                        d->state = 1;
                        break;
                    }
                    if (func_00144600(obj, d->unk74, 1, 0, d->unk98, d->unk8C) & 0x40) {
                        d->unkA8 = 0x37;
                        break;
                    }
                    d->unkA8 = 0x32;
                    func_001CE8E0(obj->unk64, 2, d->unk58->a, d->unk58->b, d->unk58->c, 0.2f);
                } else {
                    func_0014CF30(obj);
                    d->state = 4;
                }
            }
            if (s->unk24) {
                if (s->unk28 != 8) s->unk24 = 0;
                func_00110A60(obj, d);
            }
            break;
        }
        default:
            func_00153D08(obj, d->unk8);
            break;
        }
        break;
    }
    if (d->state != 0) {
        func_0028C990(mtx);
        copy3(vec, obj->pos);
        vec[1] = 0.0f;
        func_00144150(mtx, vec, d->unk148, d->unk154, d->unk168);
        func_0014CCD8(obj, mtx, d->unk8);
        func_00274ED8(obj->unk2C, mtx, 1);
        if (s->unk24) {
            func_00110A60(obj, d);
            func_0018A990(obj);
        }
    }
}
