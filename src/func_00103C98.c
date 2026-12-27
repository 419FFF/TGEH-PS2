#include "common.h"

typedef struct { float x, y, z; } V_103C98;
typedef struct { s32 a; s32 b; float c; } A_103C98;
typedef struct { char p0[8]; s32 unk8; char pC[0x5F8]; float unk604; char p608[4]; float unk60C; char p610[4]; float unk614; } T_103C98;
typedef struct {
    s32 state; char unk4[0x14]; A_103C98 *unk18; A_103C98 *unk1C; char p20[0x10]; s32 *unk30; char p34[0x20]; A_103C98 *unk54; float *unk58; char p5C[0x10]; T_103C98 *unk6C;
    s32 unk70[6]; float unk88; float unk8C; char p90[4]; float unk94; s32 unk98; char p9C[8]; s32 unkA4; char pA8[0x91]; u8 unk139; char p13A[2]; float unk13C; char p140[4];
    V_103C98 unk144; char unk150[0xC]; float unk15C; float unk160; float unk164; float unk168; char p16C[0xFC]; A_103C98 *unk268; A_103C98 *unk26C; A_103C98 *unk270; void *unk274; void *unk278; float unk27C; s32 unk280; s32 unk284; s32 unk288; s32 unk28C;
} S_103C98;
typedef struct { char p0[0x24]; u8 pending; char p25[3]; s32 type; } H_103C98;
typedef struct { char p0[0x2C]; s32 unk2C; char p30[0x34]; char unk64[0x20]; void *unk84; char p88[0x10]; s32 unk98; char p9C[0x4C]; V_103C98 unkE8; char pF4[0x1C]; S_103C98 *unk110; char p114[0x3C]; H_103C98 hit; } O_103C98;
typedef struct { char p[0x2C]; s32 unk2C; } G_103C98;
extern float D_002DAB30;
extern char D_002E42E0[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
float func_00101060(void *);
float func_00101730(float, float);
void func_00101C90(void *, s32, s32, float);
void func_00103AB0(void *);
void func_00103AE8(void *);
void func_001410D8(void *, void *, s32);
void func_001414B0(void *, s32, s32);
void func_00141570(void *, void *);
void func_001415B0(void *, void *);
s32 func_00141A28(void *, void *);
void func_00142EB0(void *, s32, float, float, float, float);
void func_00142F30(void *);
s32 func_00143170(void *, void *, s32);
s32 func_00143238(void *, s32, void *, void *);
float func_00143E10(float, float);
void func_00144150(void *, void *, void *, void *, float);
s32 func_00144600(void *, void *, float, float, s32, s32);
void func_0014C838(void *, void *);
void func_0014C870(void *, void *);
float func_0014CB78(void *);
void func_0014CCD8(void *, void *, void *);
s32 func_0014CDF0(void *);
void func_0014CF30(void *);
void func_0014CFF0(void *, void *);
s32 func_0014D7B8(void *, void *, void *);
void func_00153D08(void *, void *);
void func_0018A800(u32, void *, s32, float);
void func_0018A990(void *);
void func_001CE058(void *, s32, s32, s32, float, float);
s32 func_001CE448(void *);
void func_001CE8E0(void *, s32, s32, s32, float, float);
s32 func_001CE9C8(void *);
s32 func_00259C20(s32, char *);
void func_00274ED8(s32, void *, s32);
void func_00275280(s32, void *);
void func_00275300(s32, s32 *);
void func_0028BAC8(void *, void *, void *);
void func_0028C3A8(void *, s32, float);
void func_0028C990(void *);

static inline void Copy_103C98(float *d, float *q) {
    d[0] = q[0];
    d[1] = q[1];
    d[2] = q[2];
}

static inline u32 rnd_103C98(void) {
    union { u32 u; f32 f; } c;
    u32 *p, sum;
    p = &D_00346208[D_00346234];
    sum = *p + D_00346208[D_00346238];
    D_00346234--;
    c.u = (sum << 3) | (sum >> 29);
    *p = c.u;
    if (D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return c.u;
}

void func_00103C98(O_103C98 *arg0) {
    S_103C98 *s = arg0->unk110;
    float buf[28] __attribute__((aligned(16)));
    s32 node;
    s32 target;
    s32 other;
    H_103C98 *hit;

    if (s->unk288 == -1) {
        s->unk288 = func_00259C20(arg0->unk98, D_002E42E0);
    }
    if (s->state == 0) {
        switch (s->unkA4) {
        case 0x32:
            if (!s->unk28C) {
                if (func_00144600(arg0, s->unk70, s->unk94, s->unk88, 1, 0) & 0x10) {
                    if (!(rnd_103C98() & 1)) {
                        func_001CE058(s->unk274, 1, 0, 0xFFFF, 24.0f, 0.2f);
                        s->state = 1;
                    }
                    s->unk28C = 1;
                }
            }
            break;
        case 0x2F:
            s->unk28C = 1;
            break;
        case 0x3C:
            s->state = 4;
            break;
        case 0x35:
            s->state = 2;
            break;
        case 0x39:
            s->state = 0xB;
            break;
        }
    }
    hit = &arg0->hit;
    if (hit->pending) {
        if (s->state == 4 || s->state == 5) {
            hit->pending = 0;
        } else if (hit->type == 5) {
            if (s->state == 6 || s->state == 7 || s->state == 2 || s->state == 3 ||
                (s->state == 0 && (u32)(s->unkA4 - 0x2F) >= 2)) {
                func_001CE8E0(arg0->unk64, 1, s->unk18->a, s->unk18->b, s->unk18->c, 0.2f);
                s->state = 0xC;
                hit->pending = 0;
            } else if (s->state != 0 && s->state != 8 && s->state != 9) {
                func_0014CF30(arg0);
                s->state = 8;
                s->unk27C = 1.5f;
                hit->pending = 0;
            }
        } else if (func_00101060(arg0) < 0.000001f) {
            func_001CE058(s->unk278, 1, 0, 0xFFFF, 24.0f, 0.05f);
            s->state = 0xD;
            hit->pending = 0;
        }
    }
    switch (s->state) {
    case 12:
    case 13:
        if (func_001CE448(arg0->unk84) == 0) {
            if (func_0014CDF0(arg0)) {
                s->state = 0;
                s->unkA4 = 0x31;
            } else {
                s->state = 0;
                s->unkA4 = 0x33;
            }
        }
        break;
    case 1:
        if (func_001CE448(s->unk274) == 0) {
            func_001CE8E0(arg0->unk64, 2, s->unk54->a, s->unk54->b, s->unk54->c, 0.2f);
            s->state = 0;
            func_00153D08(arg0, s->unk4);
        }
        break;
    case 2:
        func_001CE8E0(arg0->unk64, 1, s->unk1C->a, s->unk1C->b, s->unk1C->c, 0.2f);
        s->state = 3;
    case 3: {
        float angle;
        float diff;

        func_00275300(arg0->unk2C, &node);
        func_00101C90(arg0, node, *s->unk30, 15.0f);
        angle = func_0014CB78(arg0);
        diff = func_00101730(s->unk164, angle);
        if (diff > 0.1f) {
            s->unk164 += 0.1f;
        } else if (diff < -0.1f) {
            s->unk164 -= 0.1f;
        } else {
            s->unk164 = angle;
        }
        if (func_001CE9C8(arg0->unk64) == 0) {
            func_0014CF30(arg0);
            s->state = 6;
        }
        break;
    }
    case 4:
        func_001CE8E0(arg0->unk64, 1, s->unk268->a, s->unk268->b, s->unk268->c, 0.0f);
        s->unk284 = 0;
        s->state = 5;
        s->unk168 = s->unk6C->unk604 * *s->unk58 * 0.8f;
        s->unk6C->unk604 = 0.0f;
        s->unkA4 = 0x3D;
        func_00142F30(s->unk6C);
    case 5: {
        V_103C98 *v;

        func_00275300(arg0->unk2C, &target);
        v = &s->unk144;
        func_00101C90(arg0, target, *s->unk30, 15.0f);
        func_00275300(arg0->unk2C, &other);
        func_0028C3A8(buf, other + 0x20, D_002DAB30 * s->unk168);
        func_0028BAC8(buf + 4, v, buf);
        if (func_00143238(arg0, s->unk6C->unk8, buf + 4, buf + 8) == 0 && func_00143170(s->unk6C, buf + 4, 0) != 0) {
            v->x = buf[4];
            v->y = buf[5];
            v->z = buf[6];
        }
        if (func_001CE9C8(arg0->unk64) == 0) {
            if (++s->unk284 == 4) {
                func_0014CF30(arg0);
                s->state = 8;
            } else {
                func_001CE8E0(arg0->unk64, 1, s->unk268->a, s->unk268->b, s->unk268->c, 0.0f);
            }
        }
        break;
    }
    case 8:
        func_001CE8E0(arg0->unk64, 2, s->unk26C->a, s->unk26C->b, s->unk26C->c, 0.2f);
        func_00103AE8(arg0);
        s->unk27C = 1.5f;
        func_0018A800(0xFF00FF00, arg0, s->unk288, 1.5f);
        s->state = 9;
    case 9:
        s->unk27C -= D_002DAB30;
        if (!(s->unk27C <= 0.0f)) {
            break;
        }
        func_001CE8E0(arg0->unk64, 1, s->unk270->a, s->unk270->b, s->unk270->c, 0.2f);
        func_00103AB0(arg0);
        s->state = 10;
    case 10:
        if (func_001CE9C8(arg0->unk64)) {
            break;
        }
        s->state = 6;
    case 11:
        if (func_001CE9C8(arg0->unk64) == 0) {
            *((u8 *)arg0 + 0x175) = 0;
            func_001410D8(arg0, s->unk54, 1);
            s->state = 6;
        }
        break;
    case 6:
        s->unk6C->unk604 = 0.0f;
        s->unk15C = 0.0f;
        s->unk160 = 3.0f;
        func_00141570(s->unk6C, &s->unk144);
        func_001415B0(s->unk6C, &s->unk144);
        func_001414B0(s->unk6C, 1, 0);
        func_00275280(((G_103C98 *)D_0031BEB4.unk0)->unk2C, buf + 12);
        if (func_00141A28(s->unk6C, buf + 24) != 0) {
            func_0014C838(arg0, s->unk4);
            s->state = 0;
            s->unkA4 = 0x33;
            func_00153D08(arg0, s->unk4);
            break;
        }
        func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
        s->state = 7;
    case 7:
        s->unk15C += D_002DAB30;
        if (s->unk160 <= s->unk15C) {
            func_0014C838(arg0, s->unk4);
            if (func_0014CDF0(arg0)) {
                s->unkA4 = 0x31;
            } else {
                s->unkA4 = 0x33;
            }
            s->state = 0;
            func_00153D08(arg0, s->unk4);
        } else {
            if (func_001CE9C8(arg0->unk64) == 0) {
                func_001CE8E0(arg0->unk64, 2, s->unk54->a, s->unk54->b, s->unk54->c, 0.2f);
            }
            switch (func_0014D7B8(arg0, s->unk4, s->unk6C)) {
            case 2:
                func_00141570(s->unk6C, &s->unk144);
                func_001415B0(s->unk6C, &s->unk144);
                func_001414B0(s->unk6C, 1, 0);
                func_00275280(((G_103C98 *)D_0031BEB4.unk0)->unk2C, buf);
                if (func_00141A28(s->unk6C, buf + 12) == 0) {
                    func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
                } else {
                    func_0014CF30(arg0);
                    func_0014C838(arg0, s->unk4);
                    s->state = 0;
                    s->unkA4 = 0x33;
                }
                break;
            case 3:
                s->state = 0;
                s->unkA4 = 0x80;
                s->unk13C = func_00143E10(s->unk6C->unk60C, s->unk6C->unk614);
                s->unk139 = 1;
                break;
            }
            func_0014C870(arg0, s->unk4);
        }
        break;
    case 0:
        func_00153D08(arg0, s->unk4);
        break;
    }
    if (s->state != 0) {
        void *v;

        func_0028C990(buf);
        v = s->unk4;
        Copy_103C98(buf + 16, &arg0->unkE8.x);
        buf[17] = 0.0f;
        func_00144150(buf, buf + 16, &s->unk144, !s->unk98 ? 0 : s->unk150, s->unk164);
        func_0014CCD8(arg0, buf, v);
        func_00274ED8(arg0->unk2C, buf, 1);
        if (hit->pending) {
            func_0014CFF0(arg0, v);
            func_00103AB0(arg0);
            func_0018A990(arg0);
            s->state = 0;
        }
    }
}
