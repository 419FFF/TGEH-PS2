#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_536 __attribute__((aligned(16)));
typedef struct { s32 a; s32 b; f32 speed; } Anim_536;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x604 - 0xC];
    f32 unk604;
    u8 pad608[4];
    f32 unk60C;
    u8 pad610[4];
    f32 unk614;
} Obj_536;
typedef struct {
    u8 pad0[4];
    Anim_536 *anim4;
    u8 pad8[0x20 - 8];
    Anim_536 *anim20;
    u8 pad24[0x50 - 0x24];
    Anim_536 *anim50;
    f32 *unk54;
    u8 pad58[0x68 - 0x58];
    Obj_536 *obj;
    f32 ranges[3];
    f32 unk78;
    f32 unk7C;
    u8 pad80[4];
    f32 unk84;
    f32 unk88;
    u8 pad8C[4];
    f32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 mode;
    u8 padA4[0x135 - 0xA4];
    u8 unk135;
    u8 pad136[2];
    f32 unk138;
    u8 pad13C[4];
    f32 unk140[3];
    f32 unk14C[3];
    f32 unk158;
    f32 unk15C;
    f32 angle;
} State_536;
typedef struct {
    u8 pad0[0x2C];
    s32 node;
    u8 pad30[0x64 - 0x30];
    u8 animation[0xE8 - 0x64];
    f32 pos[3];
    u8 padF4[0x174 - 0xF4];
    u8 unk174;
    u8 unk175;
} Actor_536;

extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern f32 D_002DAB30;

extern void func_00275280(s32, f32 (*)[4]);
extern s32 func_00144600(Actor_536 *, f32 *, f32, f32, s32, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE9C8(void *);
extern s32 func_00143238(Actor_536 *, s32, f32 *, Vec_536 *);
extern void func_001415B0(Obj_536 *, f32 *);
extern void func_00141570(Obj_536 *, f32 *);
extern void func_001414B0(Obj_536 *, s32, s32);
extern s32 func_0014D398(Actor_536 *, State_536 *, f32 *, f32 *);
extern s32 func_0014D8D8(Actor_536 *, State_536 *, s32);
extern void func_00142EB0(Obj_536 *, s32, f32, f32, f32, f32);
extern s32 func_0014D7B8(Actor_536 *, State_536 *, Obj_536 *);
extern f32 func_00143E10(Actor_536 *, f32, f32);
extern void func_0014C870(Actor_536 *, State_536 *);
extern f32 func_00101730(f32, f32);
extern void func_0014DFD0(Actor_536 *, State_536 *);
extern void func_0014E0C0(Actor_536 *, State_536 *);
extern void func_0014E120(Actor_536 *, State_536 *);
extern void func_0028C990(f32 (*)[4]);
extern void func_00144150(f32, f32 (*)[4], Vec_536 *, f32 *, f32 *);
extern void func_0014CCD8(Actor_536 *, f32 (*)[4], State_536 *);
extern void func_00274ED8(s32, f32 (*)[4], s32);
extern void func_0014CFF0(Actor_536 *, State_536 *);

static inline u32 rol_536(u32 x, s32 n)
{
    return (x << n) | (x >> (32 - n));
}

static inline u32 irand_536(void)
{
    u32 r;

    r = rol_536(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234] = r;
    D_00346234--;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    D_00346238--;
    if ((u32)D_00346238 > 10)
        D_00346238 = 10;
    return r;
}

static inline f32 toFloat_536(u32 x)
{
    union { u32 u; f32 f; } v;

    v.u = (x & 0x7FFFFF) | 0x3F800000;
    return v.f;
}

static inline f32 rand_536(void)
{
    return toFloat_536(irand_536()) - 1.0f;
}

static inline void copy_536(Vec_536 *dst, f32 *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

void func_001536A0(Actor_536 *self, State_536 *s)
{
    f32 cam[4][4] __attribute__((aligned(16)));
    Vec_536 pos;
    f32 mtx[4][4] __attribute__((aligned(16)));
    s32 flags;

    func_00275280(((Actor_536 *)D_0031BEB4.unk0)->node, cam);
    flags = func_00144600(self, s->ranges, s->unk90, s->unk84, 0, 0);
    switch (s->mode) {
    case 0x57:
        func_001CE8E0(self->animation, 2, s->anim4->a, s->anim4->b, s->anim4->speed, 0.2f);
        s->mode = 0x58;
        s->unk158 = 0.0f;
        s->unk15C = rand_536() * s->unk78 + s->unk7C;
        s->obj->unk604 = 0.0f;
        break;
    case 0x58:
        if (flags & 3) {
            if (func_00143238(self, s->obj->unk8, s->unk140, &pos) == 0) {
                func_001415B0(s->obj, s->unk140);
                func_00141570(s->obj, s->unk140);
                func_001414B0(s->obj, 1, 0);
                if (func_0014D398(self, s, s->unk140, cam[3]) == 0) {
                    s->mode = 0x5A;
                    break;
                }
            }
        }
        s->unk158 += D_002DAB30;
        if (s->unk15C < s->unk158) {
            if (func_0014D8D8(self, s, flags) != 0)
                s->mode = 0x59;
            else
                s->unk158 = 0.0f;
        }
        break;
    case 0x59:
        if (func_001CE9C8(self->animation) == 0)
            s->mode = 0x57;
        if (flags & 3) {
            if (func_00143238(self, s->obj->unk8, s->unk140, &pos) == 0) {
                func_001415B0(s->obj, s->unk140);
                func_00141570(s->obj, s->unk140);
                func_001414B0(s->obj, 1, 0);
                if (func_0014D398(self, s, s->unk140, cam[3]) == 0)
                    s->mode = 0x5A;
            }
        }
        break;
    case 0x5A:
        func_001415B0(s->obj, s->unk140);
        func_00141570(s->obj, s->unk140);
        func_001414B0(s->obj, 1, 0);
        if (func_0014D398(self, s, s->unk140, cam[3]) == 0) {
            func_001CE8E0(self->animation, 2, s->anim50->a, s->anim50->b, s->anim50->speed, 0.2f);
            s->mode = 0x5B;
            func_00142EB0(s->obj, 0, *s->unk54, D_002DAB30, s->unk88, 0.5f);
        } else {
            s->mode = 0x57;
        }
        break;
    case 0x5B:
        switch (func_0014D7B8(self, s, s->obj)) {
        case 1:
        case 2:
            func_001415B0(s->obj, s->unk140);
            func_00141570(s->obj, s->unk140);
            func_001414B0(s->obj, 1, 0);
            if (func_0014D398(self, s, s->unk140, cam[3]) == 0)
                func_00142EB0(s->obj, 0, *s->unk54, D_002DAB30, s->unk88, 0.5f);
            else
                s->mode = 0x57;
            break;
        case 3:
            s->mode = 0x80;
            s->unk138 = func_00143E10(self, s->obj->unk60C, s->obj->unk614);
            s->unk135 = 1;
            break;
        }
        func_0014C870(self, s);
        break;
    case 0x80: {
        f32 d = func_00101730(s->angle, s->unk138);

        if (d > 0.16f) {
            s->angle += 0.16f;
        } else if (d < -0.16f) {
            s->angle -= 0.16f;
        } else {
            s->obj->unk604 = 0.0f;
            s->angle = s->unk138;
            if (s->unk135)
                s->mode = 0x5A;
            else
                s->mode = 0x57;
        }
        break;
    }
    case 0x5C:
        if (func_001CE9C8(self->animation) == 0) {
            if (s->anim20) {
                func_001CE8E0(self->animation, 1, s->anim20->a, s->anim20->b, s->anim20->speed, 0.2f);
                s->mode = 0x5D;
            } else {
                func_001CE8E0(self->animation, 1, s->anim4->a, s->anim4->b, s->anim4->speed, 0.2f);
                s->mode = 0x5A;
                self->unk175 = 0;
            }
        }
        break;
    case 0x5D:
        if (func_001CE9C8(self->animation) == 0) {
            func_001CE8E0(self->animation, 1, s->anim4->a, s->anim4->b, s->anim4->speed, 0.2f);
            s->mode = 0x5A;
            self->unk175 = 0;
        }
        break;
    case 0x81:
        func_0014DFD0(self, s);
        break;
    case 0x82:
        func_0014E0C0(self, s);
        break;
    case 0x83:
        func_0014E120(self, s);
        break;
    }
    func_0028C990(mtx);
    copy_536(&pos, self->pos);
    pos.y = 0.0f;
    func_00144150(s->angle, mtx, &pos, s->unk140, s->unk14C);
    func_0014CCD8(self, mtx, s);
    func_00274ED8(self->node, mtx, 1);
    if (self->unk174)
        func_0014CFF0(self, s);
}
