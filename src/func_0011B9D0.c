#include "common.h"

typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[0x50]; } PartB9D0;
typedef struct {
    f32 pos[3];
    u8 padC[0x14];
    u16 flags;
    u8 unk22;
    u8 pad23[0xB5];
    f32 unkD8;
    u8 padDC[0x38];
    u32 unk114;
    u32 count;
    PartB9D0 *parts;
} ModelB9D0;
typedef struct { u8 pad0[0x14]; u32 count; } InfoB9D0;
typedef struct { u8 data[4]; u8 used; } SlotB9D0;
typedef struct { u16 unk0; u8 pad2[0x3E]; } ElemB9D0;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[2];
    u8 unk12;
    u8 unk13;
    s8 unk14;
    u8 pad15[7];
    InfoB9D0 *info;
    u8 pad20[8];
    ElemB9D0 *elems;
    ModelB9D0 *model;
    u8 pad30[0xE0];
    void *unk110;
    u32 state;
    s32 type;
    f32 timer;
    u8 pad120[8];
    f32 unk128;
    f32 unk12C;
    f32 unk130;
    f32 unk134;
    f32 unk138;
    f32 unk13C;
    f32 vel[3];
    u8 pad14C[0x10];
    SlotB9D0 *slot;
} ObjB9D0;
typedef struct {
    u8 pad0[0x2C];
    ModelB9D0 *model;
    u8 pad30[4];
    f32 radius;
    u8 pad38[0xC];
    f32 unk44;
    u8 pad48[0xA0];
    f32 pos[3];
    f32 unkF4[7];
    s32 *unk110;
} PlayerB9D0;
typedef struct { u8 pad0[0xE4]; f32 unkE4; f32 unkE8; } CamB9D0;
typedef struct { u8 pad0[0x1C]; void *unk1C; void *unk20; u8 pad24[0x38]; u8 unk5C[4]; } SeqB9D0;
typedef struct { u8 pad0[4]; s32 unk4; } NodeB9D0;
typedef struct { u8 pad0[0x38]; s32 unk38; } SndB9D0;

extern s32 D_003413B8;
extern u8 D_0032558C;
extern f32 D_002E5B88, D_002E5B8C, D_002DAB30, D_0031BDAC;
extern u32 D_002DAB2C;
extern f32 *D_00300080;
extern f32 *D_00300078[];
extern SlotB9D0 D_003000D0[];
extern s32 D_0033910C, D_00339104, D_00327A98;
extern void *D_00320058;
extern CamB9D0 *D_00327A88;
extern SndB9D0 *D_00338B10;
extern char D_002E5B60[], D_002E5B70[];
extern u8 D_002D9BE8[], D_002D9C00[], D_002D9C18[];
extern f32 D_002D9C30[];
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

void func_0011B478(ObjB9D0 *);
void func_0011B818(ObjB9D0 *);
void func_0011B888(ObjB9D0 *);
void func_0015E080(f32 *, void *, f32 *, f32);
void func_0015E0A8(f32 *, f32 *, f32 *, s32, s32, f32);
void func_0015E240(f32 *);
void func_001744E8(s32, s32);
void func_00174670(s32);
void func_001A3FD0(ModelB9D0 *);
void func_001A4150(ModelB9D0 *);
NodeB9D0 *func_001A6488(ModelB9D0 *, ObjB9D0 *);
void func_001A6550(ModelB9D0 *, ObjB9D0 *);
void func_001A65A0(ModelB9D0 *, ObjB9D0 *);
void func_001C32D0(SlotB9D0 *, s32, s32);
void func_001C4058(s32);
void func_001C8F70(ObjB9D0 *);
void func_001C90B8(ObjB9D0 *);
void func_001CA380(s32);
void func_001D2608(s32);
void func_001D26B0(s32, s32);
void func_001D26F8(s32);
s32 func_001D2730(void);
void func_001D2740(s32);
void func_001D28B8(s32);
void func_001D2A00(s32);
void func_001D2A58(s32);
void func_001D2B08(s32);
void func_001D2B60(s32);
void func_001D2BB8(s32);
void func_001D2D08(f32 *);
void func_001D2D68(f32 *);
void func_001D2DC8(s32, f32 *);
void func_001D2DF0(s32, f32 *);
void func_001D2E18(s32, f32 *);
void func_001D2E40(s32, f32 *);
void func_001D2E68(f32 *);
void func_001D2E88(f32 *);
void func_001D2EA8(f32 *);
void func_001D2EC8(f32 *);
void func_001D2EE8(f32 *);
void func_001D2F08(f32 *);
void func_00238D70(s32);
void func_00238E38(s32);
void func_00239200(ObjB9D0 *);
s32 func_0023F970(ModelB9D0 *);
SeqB9D0 *func_00240510(PlayerB9D0 *, char *);
void func_002411D0(SeqB9D0 *, s32);
void func_0024A700(void);
void func_0024A970(u8 *, u8 *, u8 *);
void func_0024D2C0(s32, s32);
s32 func_0024DD18(char *);
s32 func_0024E710(void);
void func_00254048(s32, void *, void *);
void func_00260138(s32);
void func_0026CE08(s32, ObjB9D0 *, ObjB9D0 *);
void func_0026CE30(ObjB9D0 *);
void func_00274ED8(ModelB9D0 *, f32 *, s32);
void func_00275280(ModelB9D0 *, f32 *);
void func_00275300(void *, u8 **);
f32 func_0028BD08(f32 *, f32 *);
f32 func_0028BE18(void *, void *);
f32 func_0028BE78(f32 *, f32 *);
f32 func_0028BF30(f32 *);
void func_0028C0A0(f32 *);
void func_0028C328(f32 *, f32);
void func_0028C3A8(f32 *, f32 *, f32);
f32 func_0028C520(f32 *, f32 *, void *);
void func_0028D7F8(f32 *, u8 *);
void func_002C5700(void *, s32, u32);

#define PLAYER ((PlayerB9D0 *)D_0031BEB4.unk0)

static inline void copy3_B9D0(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline s32 ftoi_B9D0(f32 f) {
    union { f32 f; s32 i; } u;
    s32 x, sh, m;
    u.f = f;
    x = u.i;
    sh = 0x9D - ((u32)(x & 0x7F800000) >> 23);
    if ((u32)sh >= 32)
        sh = 31;
    m = ((x & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f)
        return -m >> sh;
    return m >> sh;
}
static inline u32 rnd_B9D0(void) {
    unsigned int x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}
static inline f32 ubits_B9D0(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}
static inline f32 frand_B9D0(void) {
    return ubits_B9D0((rnd_B9D0() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_0011B9D0(ObjB9D0 *obj) {
    f32 m[16];
    f32 base[4];
    f32 dir[4];
    f32 scr[4];
    f32 size[4];
    f32 pos2[4];
    ModelB9D0 *model;

    if (obj->state == 0xFFFF)
        func_0011B478(obj);
    model = obj->model;
    if (model->unk22 == D_003413B8) {
        if (model->unk114 & 1) {
            if (model->count == 0) {
                u32 i;
                func_001A3FD0(model);
                for (i = 0; i < model->count; i++)
                    model->parts[i].unk10 = 2;
            }
        } else if (model->count != 0) {
            func_001A4150(model);
        }
    }

    switch (obj->state) {
    case 0:
        if ((obj->model->flags ^ 1) & 1) {
            if (obj->type != 0x15) {
                f32 dist;
                f32 radius;
                u8 *a;
                u8 *b;

                if (D_0032558C == 0) {
                    radius = 0.0f;
                    dist = D_002E5B88;
                } else {
                    func_00275300(obj->model, &a);
                    func_00275300(PLAYER->model, &b);
                    radius = PLAYER->radius;
                    dist = func_0028BE18(a + 0x30, b + 0x30);
                }
                if (dist < radius * radius + 22500.0f) {
                    base[0] = *(f32 *)(b + 0x30);
                    base[1] = *(f32 *)(b + 0x34) + PLAYER->unk44 - radius;
                    base[2] = *(f32 *)(b + 0x38);
                    dir[0] = 0.0f;
                    dir[1] = radius + radius;
                    dir[2] = 0.0f;
                    if (func_0028C520(base, dir, a + 0x30) < 22500.0f) {
                        if (obj->type == 3) {
                            SeqB9D0 *seq;
                            PlayerB9D0 *pl;
                            s32 st;
                            pl = PLAYER;
                            *D_00300080 += 1.0f;
                            st = *pl->unk110;
                            if (st != 0x11 && st != 0x13)
                                func_0011B888(obj);
                            seq = func_00240510(PLAYER, D_002E5B60);
                            seq->unk20 = seq->unk5C;
                            seq->unk1C = obj;
                            func_002411D0(seq, 1);
                            func_0011B818(obj);
                            func_00239200(obj);
                            func_001C8F70(obj);
                            func_00254048(D_0033910C, D_00320058, obj);
                            func_00254048(D_0033910C, obj, obj);
                            func_001C90B8(obj);
                            func_00174670(obj->unkC);
                            func_001D28B8(0);
                        } else if (obj->type == 15 || obj->type == 18 || obj->type == 19 || obj->type == 20) {
                            switch (obj->type) {
                            case 15:
                                func_001CA380(4);
                                func_00238E38(0x15);
                                func_00238D70(0x15);
                                break;
                            case 18:
                                func_001CA380(2);
                                func_00238E38(0x16);
                                func_00238D70(0x16);
                                break;
                            case 19:
                                func_001CA380(1);
                                func_00238E38(0x11);
                                func_00238D70(0x11);
                                break;
                            case 20:
                                func_001CA380(8);
                                func_00238E38(0x12);
                                func_00238D70(0x12);
                                break;
                            }
                            func_0024D2C0(func_0024DD18(D_002E5B70), 0);
                            func_001C4058(2);
                            func_0011B818(obj);
                            func_00239200(obj);
                            func_001C8F70(obj);
                            func_00254048(D_0033910C, D_00320058, obj);
                            func_00254048(D_0033910C, obj, obj);
                            func_001C90B8(obj);
                        } else {
                            CamB9D0 *cam = D_00327A88;
                            u8 *c;
                            u8 *d;
                            NodeB9D0 *node;

                            obj->timer = 0.0f;
                            obj->state = 5;
                            func_00275300(cam, &c);
                            func_00275300(obj->model, &d);
                            if (obj->type < 8) {
                                if (obj->type < 4)
                                    obj->unk134 = 1000.0f;
                                else
                                    obj->unk134 = 2000.0f;
                            } else {
                                obj->unk134 = 1000.0f;
                            }
                            switch (obj->type) {
                            case 1:
                                func_001D2E68(scr);
                                func_001D2E88(size);
                                break;
                            case 2:
                                func_001D2EA8(scr);
                                func_001D2EC8(size);
                                break;
                            case 3:
                                func_001D2EE8(scr);
                                func_001D2F08(size);
                                break;
                            case 4:
                            case 5:
                            case 6:
                            case 7:
                                func_001D2E18(obj->type - 4, scr);
                                func_001D2E40(obj->type - 4, size);
                                break;
                            case 14:
                                func_001D2D08(scr);
                                func_001D2D68(size);
                                break;
                            case 8:
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                            case 22: {
                                s32 idx = 0;
                                switch (D_00327A98) {
                                case 3:
                                case 4:
                                    idx = 0;
                                    break;
                                case 5:
                                    idx = obj->type - 8;
                                    break;
                                case 6:
                                    idx = obj->type == 8;
                                    if (obj->type == 9) idx = 0;
                                    if (obj->type == 10) idx = 2;
                                    break;
                                case 7:
                                    idx = obj->type == 9;
                                    if (obj->type == 10) idx = 2;
                                    break;
                                case 8:
                                    idx = obj->type == 10;
                                    if (obj->type == 11) idx = 2;
                                    if (obj->type == 12) idx = 3;
                                    if (obj->type == 13) idx = 4;
                                    if (obj->type == 22) idx = 5;
                                    break;
                                }
                                func_001D2DC8(idx, scr);
                                func_001D2DF0(idx, size);
                                break;
                            }
                            }
                            obj->unk128 = ((scr[0] * 2.0f) / 640.0f - 1.0f) / cam->unkE4 * obj->unk134;
                            obj->unk12C = ((scr[1] * -2.0f) / 480.0f + 1.0f) / cam->unkE8 * obj->unk134;
                            obj->unk130 = obj->unk134;
                            func_00239200(obj);
                            node = func_001A6488(obj->model, obj);
                            if (node)
                                func_00260138(node->unk4);
                            func_00254048(D_0033910C, D_00320058, obj);
                            func_00254048(D_0033910C, obj, obj);
                            func_0024A700();
                            if (obj->type == 14) {
                                if (!func_0024E710())
                                    func_0024A970(D_002D9BE8, D_002D9C00, D_002D9C18);
                            }
                        }
                    }
                } else if (obj->unk13 == 0x34) {
                    if (D_0031BDAC > obj->unk138) {
                        if (obj->slot == 0) {
                            s32 i;
                            for (i = 0; i != 7; i++) {
                                if (!D_003000D0[i].used) {
                                    obj->slot = &D_003000D0[i];
                                    D_003000D0[i].used = 1;
                                    break;
                                }
                            }
                            if (obj->slot)
                                func_001C32D0(obj->slot, 1, 1);
                        } else if (D_0031BDAC > obj->unk138 + 1.0f) {
                            s32 i;
                            for (i = 0; i != 7; i++) {
                                if (obj->slot == &D_003000D0[i])
                                    D_003000D0[i].used = 0;
                            }
                            obj->slot = 0;
                            obj->state = 6;
                            func_001C90B8(obj);
                        }
                    }
                }
            }
        }
        break;
    case 5:
        switch (obj->type) {
        case 1:
            func_001D2B08(1);
            break;
        case 2:
            func_001D2B60(1);
            break;
        case 3:
            func_001D2BB8(1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            func_001D26B0(obj->type - 4, 1);
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 22:
            func_001D2A58(1);
            break;
        case 14:
            func_001D2A00(1);
            break;
        }
        obj->state = 1;
    case 1:
        obj->timer += 1.0f / (f32)D_002DAB2C * 2.5f;
        if (obj->timer > 1.0f) {
            obj->timer = 1.0f;
            obj->state = 2;
        }
        break;
    case 2:
        if (obj->type != 15 && obj->type != 18 && obj->type != 19 && obj->type != 20) {
            f32 *p = D_00300078[obj->type - 1];
            if (p) {
                *p += 1.0f;
                switch (obj->type) {
                case 1:
                    func_001D26F8(ftoi_B9D0(*p));
                    if (func_001D2730() == 300)
                        func_001744E8(1, D_00338B10->unk38);
                    else if (func_001D2730() == 125)
                        func_001744E8(0, D_00338B10->unk38);
                    break;
                case 2:
                    func_001D2740(ftoi_B9D0(*p));
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                    func_001D26B0(obj->type - 4, 2);
                    break;
                case 14:
                    func_001D2608(D_0032558C + 3);
                    break;
                }
            }
        }
        func_00254048(D_00339104, D_00320058, obj);
        func_00254048(D_00339104, obj, obj);
        func_001A6550(obj->model, obj);
        obj->timer = 0.0f;
        obj->state = 3;
        break;
    case 3:
        obj->timer += 1.0f / (f32)D_002DAB2C * 2.5f;
        if (obj->timer > 0.6f) {
            func_001A65A0(obj->model, obj);
            if (obj->unk13 == 0x34) {
                obj->state = 6;
                func_001C90B8(obj);
            } else {
                func_0011B818(obj);
            }
        }
        break;
    case 7:
        if (obj->unk12 == 0x15)
            obj->unk14 = 0;
        func_00275280(obj->model, m);
        if (D_00327A98 == 8 && obj->type == 0xD) {
            func_0015E080(obj->vel, obj->unk110, m + 12, 200.0f);
            obj->vel[0] = m[8];
            obj->vel[1] = m[9];
            obj->vel[2] = m[10];
            func_0028C328(obj->vel, 10.0f);
            obj->vel[1] = 60.0f;
            obj->unk13C = D_002E5B8C;
        } else {
            obj->unk13C = m[13];
            m[13] += 100.0f;
            func_0015E080(obj->vel, obj->unk110, m + 12, 200.0f);
            obj->vel[0] = frand_B9D0() - 0.5f;
            obj->vel[1] = 0.0f;
            obj->vel[2] = frand_B9D0() - 0.5f;
            func_0028C0A0(obj->vel);
            if (func_0028BE78(obj->vel, D_002D9C30) > 0.85f)
                func_0028C328(obj->vel, -7.0f);
            else
                func_0028C328(obj->vel, 7.0f);
            func_0028C3A8(D_002D9C30, obj->vel, 1.0f / 7.0f);
            obj->vel[1] = 40.0f;
            func_00274ED8(obj->model, m, 0);
        }
        obj->timer = 0.0f;
        obj->state = 8;
        break;
    case 8: {
        s32 flag = 1;
        func_00275280(obj->model, m);
        base[0] = m[12];
        base[1] = m[13];
        base[2] = m[14];
        func_002C5700(dir, 0, 8);
        dir[0] = -5.0f;
        dir[1] = 30.0f;
        func_0015E0A8(obj->vel, dir, m + 12, 0, 0, 0.0f);
        if (func_0028BD08(base, m + 12) <= 5.0f)
            flag = 0;
        obj->timer += D_002DAB30;
        if (obj->timer > 3.0f)
            flag = 0;
        if (m[13] < obj->unk13C) {
            m[13] = obj->unk13C;
            flag = 0;
        }
        if (!flag) {
            func_0015E240(obj->vel);
            if (obj->type == 0x15)
                obj->state = 9;
            else
                obj->state = 0;
        }
        func_00274ED8(obj->model, m, 0);
        break;
    }
    case 9: {
        u8 *p;
        u8 *q;
        f32 dist;
        copy3_B9D0(scr, PLAYER->pos);
        func_00275300(PLAYER->model, &p);
        func_0028D7F8(scr, p);
        copy3_B9D0(pos2, obj->model->pos);
        func_00275300(obj->model, &q);
        func_0028D7F8(pos2, q);
        dist = func_0028BD08(scr, pos2);
        if (obj->model->unkD8 + func_0028BF30(PLAYER->unkF4) < dist) {
            u32 i;
            func_0026CE30(obj);
            func_0026CE08(func_0023F970(obj->model) + 0x2C8, obj, obj);
            for (i = 0; i < obj->info->count; i++)
                obj->elems[i].unk0 = 1;
            obj->unk14 = 2;
        }
        break;
    }
    }
}
