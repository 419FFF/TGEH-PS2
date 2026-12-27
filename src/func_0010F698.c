#include "common.h"

typedef struct { float x, y, z; } V_10F698;
typedef struct { s32 a; s32 b; float c; } A_10F698;
typedef struct { char p0[8]; s32 unk8; char pC[0x5F8]; float unk604; char p608[4]; float unk60C; char p610[4]; float unk614; } T_10F698;
typedef struct { char p[0x1A]; u16 unk1A; } R_10F698;
typedef struct { char p[0x10]; R_10F698 **unk10; } M_10F698;
typedef struct {
    s32 state; char unk4[0x18]; A_10F698 *unk1C; char p20[0x10]; s32 *unk30; char p34[0x20]; A_10F698 *unk54; float *unk58; char p5C[0x10]; T_10F698 *unk6C;
    char p70[0x1C]; float unk8C; char p90[8]; s32 unk98; char p9C[8]; s32 unkA4; char pA8[0x91]; u8 unk139; char p13A[2]; float unk13C; char p140[4];
    V_10F698 unk144; char unk150[0xC]; float unk15C; float unk160; float unk164; float unk168; char p16C[0x100]; s32 unk26C; s32 unk270; float unk274;
    M_10F698 *unk278; void *unk27C; void *unk280;
} S_10F698;
typedef struct { char p0[0x10]; u16 unk10; char p12[0x1A]; s32 unk2C; char p30[0x34]; char unk64[0x34]; s32 unk98; char p9C[0x4C]; V_10F698 unkE8; char pF4[0x1C]; S_10F698 *unk110; char p114[0x3C]; char unk150[0x24]; u8 unk174; } O_10F698;
typedef struct { char p[0x2C]; s32 unk2C; } G_10F698;
extern float D_002DAB30;
extern char D_002E4DD0[];
float func_00101730(float, float);
void func_001017B0(void *, s32, s32, float);
void func_00101C90(void *, s32, s32, float);
void func_0010F4F0(void *);
void func_0010F528(void *);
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

static inline void Copy_10F698(float *d, float *q) {
    d[0] = q[0];
    d[1] = q[1];
    d[2] = q[2];
}

void func_0010F698(O_10F698 *arg0) {
    S_10F698 *s = arg0->unk110;
    float buf[28] __attribute__((aligned(16)));
    s32 node;
    s32 target;
    s32 other;

    if (s->unk270 == -1) {
        s->unk270 = func_00259C20(arg0->unk98, D_002E4DD0);
    }
    if (s->state == 0) {
        switch (s->unkA4) {
        case 0x69:
            s->state = 3;
            break;
        case 0x67:
            s->state = 1;
            break;
        }
    }
    switch (s->state) {
    case 1:
        func_001CE8E0(arg0->unk64, 1, s->unk1C->a, s->unk1C->b, s->unk1C->c, 0.2f);
        s->state = 2;
    case 2: {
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
            s->state = 5;
        }
        break;
    }
    case 3:
        func_001CE058(s->unk27C, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->unk26C = 0;
        s->state = 4;
        s->unk168 = s->unk6C->unk604 * *s->unk58 * 0.8f;
        s->unk6C->unk604 = 0.0f;
        s->unkA4 = 0x6A;
        func_00142F30(s->unk6C);
    case 4: {
        V_10F698 *v;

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
        if (func_001CE448(s->unk27C) == 0) {
            if (++s->unk26C == 3) {
                func_0014CF30(arg0);
                s->state = 7;
            } else {
                func_001CE058(s->unk27C, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
        }
        break;
    }
    case 7:
        func_001CE058(s->unk280, 2, 0, 0xFFFF, 24.0f, 0.2f);
        func_0010F528(arg0);
        s->unk274 = 2.0f;
        func_0018A800(0xFF00FF00, arg0, s->unk270, 2.0f);
        s->state = 8;
    case 8:
        s->unk274 -= D_002DAB30;
        if (s->unk274 <= 0.0f) {
            func_0010F4F0(arg0);
            s->state = 5;
        }
        break;
    case 5:
        s->unk6C->unk604 = 0.0f;
        s->unk15C = 0.0f;
        s->unk160 = 3.0f;
        func_00141570(s->unk6C, &s->unk144);
        func_001415B0(s->unk6C, &s->unk144);
        func_001414B0(s->unk6C, 1, 0);
        func_00275280(((G_10F698 *)D_0031BEB4.unk0)->unk2C, buf + 12);
        if (func_00141A28(s->unk6C, buf + 24) != 0) {
            func_0014C838(arg0, s->unk4);
            s->state = 0;
            s->unkA4 = 0x63;
            func_00153D08(arg0, s->unk4);
            break;
        }
        func_001CE8E0(arg0->unk64, 2, s->unk54->a, s->unk54->b, s->unk54->c, 0.2f);
        func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
        s->state = 6;
    case 6:
        s->unk15C += D_002DAB30;
        if (s->unk160 <= s->unk15C) {
            func_0014C838(arg0, s->unk4);
            if (func_0014CDF0(arg0)) {
                s->unkA4 = 0x65;
            } else {
                s->unkA4 = 0x63;
            }
            s->state = 0;
            func_00153D08(arg0, s->unk4);
        } else {
            switch (func_0014D7B8(arg0, s->unk4, s->unk6C)) {
            case 2:
                func_00141570(s->unk6C, &s->unk144);
                func_001415B0(s->unk6C, &s->unk144);
                func_001414B0(s->unk6C, 1, 0);
                func_00275280(((G_10F698 *)D_0031BEB4.unk0)->unk2C, buf);
                if (func_00141A28(s->unk6C, buf + 12) == 0) {
                    func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
                } else {
                    func_0014CF30(arg0);
                    func_0014C838(arg0, s->unk4);
                    s->state = 0;
                    s->unkA4 = 0x63;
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
        Copy_10F698(buf + 16, &arg0->unkE8.x);
        buf[17] = 0.0f;
        func_00144150(buf, buf + 16, &s->unk144, !s->unk98 ? 0 : s->unk150, s->unk164);
        func_0014CCD8(arg0, buf, v);
        func_00274ED8(arg0->unk2C, buf, 1);
        if (arg0->unk174 != 0) {
            func_0014CFF0(arg0, v);
            func_0010F4F0(arg0);
            func_0018A990(arg0);
            s->state = 0;
            if (s->unkA4 == 0x81) {
                func_001CE058(s->unk278, 1, 0, 0xFFFF, 24.0f, 0.2f);
                func_001017B0(arg0->unk150, 0, 0, (*s->unk278->unk10)->unk1A / 24.0f);
                arg0->unk10 |= 0x80;
                s->unkA4 = 0x82;
            }
        }
    }
}
