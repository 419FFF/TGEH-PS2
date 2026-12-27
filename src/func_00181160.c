#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 unk2A; s32 unk2C; } O181160;
typedef struct { f32 a, b, t, unkC, unk10, unk14, unk18; s32 pad[2]; } I181160;
typedef struct { char *name; s32 unk4; void (*fn)(s32); } E181160;
extern s32 D_002DA2E0;
extern s32 D_002DACCC;
extern char D_002EB770[], D_002EB780[], D_002EB790[], D_002EB798[];
extern O181160 *D_0030D068, *D_0030D078, *D_0030D07C, *D_0030D080, *D_0030D084, *D_0030D088, *D_0030D08C;
extern f32 D_0030D06C;
extern s32 D_0030D090, D_0030D094, D_0030D098, D_0030D09C, D_0030D0A0;
extern O181160 *D_0030D0A4, *D_0030D0A8, *D_0030D0AC, *D_0030D0B0, *D_0030D0B4, *D_0030D0B8, *D_0030D0BC, *D_0030D0C8, *D_0030D0CC, *D_0030D0D0;
extern s32 D_0030D0DC, D_0030D104, D_0030D240, D_0030D248;
extern f32 D_0030D0F0, D_0030D0F4, D_0030D0F8, D_0030D0FC, D_0030D2A0, D_003436FC;
extern I181160 D_0030D118[];
extern E181160 *D_0030D250[];
void func_00167818(s32, f32, f32);
void func_001766E8(void);
void func_00176858(s32);
void func_0017AD80(void);
void func_0017D178(char *, f32, f32, s32);
void func_0017F828(s32);
void func_001CE9A0(void *, f32);
void *func_001E1720(char *);
void func_00257448(s32, f32);
s32 func_00262A00(O181160 *, s32);
void func_002693B0(s32);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(void *);
f32 func_0026ABA0(void *);
void func_00274ED8(s32, f32 *, s32);
void func_002756A8(s32, s32);
void func_002780D0(s32, s32);
void func_0027BC00(f32, f32, f32, f32, f32 *, f32 *, f32 *, f32);
void func_00283618(void);
void func_0028AE48(void);
void func_0028C990(f32 *);
void func_002AAA48(s32 *);
void *func_002C5700(void *, s32, u32);

static inline f32 lerp181160(f32 a, f32 b, f32 g) { return a * g + b * (1.0f - g); }

void func_00181160(void) {
    f32 color[4];
    f32 uv[2][2];
    s32 desc[21];
    f32 m[16] __attribute__((aligned(16)));
    f32 t;
    f32 x;
    s32 i;
    void *s;

    func_002C5700(desc, 0, sizeof(desc));
    desc[0] = 1;
    desc[1] = 1;
    desc[2] = func_00262A00(D_0030D078, 0);
    desc[6] = 3;
    desc[10] = 1;
    desc[11] = 0;
    desc[12] = 0;
    desc[18] = 6;
    desc[17] = 0;
    desc[19] = 2;
    func_002AAA48(desc);
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 1.0f;
    uv[1][1] = 1.0f;
    func_0027BC00(color[0], color[1], 640.0f, 480.0f, uv[0], uv[1], 0, 1.0f);
    D_0030D078->unk2A--;
    func_00283618();
    func_00167818(D_0030D094, 2.0f, 2.65f);
    func_0028C990(m);
    t = lerp181160(D_0030D118[0].unk14, D_0030D118[0].unk18, D_003436FC);
    func_00257448(D_0030D09C, t * 100.0f);
    func_00257448(D_0030D098, t * 100.0f);
    func_00257448(D_0030D0A0, t * 100.0f);
    func_001CE9A0((char *)D_0030D0AC + 0x64, -t * 31.0f);
    func_001CE9A0((char *)D_0030D0B0 + 0x64, t * 31.0f);
    func_001CE9A0((char *)D_0030D0B4 + 0x64, t * 31.0f);
    func_001CE9A0((char *)D_0030D0B8 + 0x64, t * 31.0f);
    func_001CE9A0((char *)D_0030D0BC + 0x64, t * 31.0f);
    if (D_0030D0DC == 0) {
        func_001CE9A0((char *)D_0030D0C8 + 0x64, (D_0030D2A0 * (1.0f - D_003436FC) + D_0030D118[0].unk10 * D_003436FC) * 12.0f);
    }
    m[0] = -0.961932f;
    m[1] = -0.010564f;
    m[2] = 0.273083f;
    m[4] = 0.0067f;
    m[5] = 0.998041f;
    m[6] = 0.062208f;
    m[8] = -0.273205f;
    m[9] = 0.061669f;
    m[10] = -0.959977f;
    m[12] = 731.5735f;
    m[13] = 136.98178f;
    m[14] = 145.9538f;
    func_00274ED8(D_0030D094, m, 0);
    func_002780D0(D_0030D094, 0);
    D_0030D0FC = lerp181160(D_0030D0F4, D_0030D0F8, D_003436FC);
    func_0028AE48();

    for (i = 0; i < 8; i++) {
        if (D_0030D250[D_0030D240][i].name && *D_0030D250[D_0030D240][i].name == '-')
            break;
        D_0030D118[i].t = x = D_0030D118[i].a * t + D_0030D118[i].b * (1.0f - t);
        if (D_0030D250[D_0030D240][i].name)
            func_0017D178(D_0030D250[D_0030D240][i].name, x, D_0030D118[i].unkC, i == D_0030D248);
        if (D_0030D250[D_0030D240][i].fn)
            D_0030D250[D_0030D240][i].fn(-2);
    }

    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    desc[10] = 4;
    desc[11] = 5;
    desc[2] = func_00262A00(D_0030D084, 0);
    func_002AAA48(desc);
    func_0027BC00(94.0f, 0.0f, 606.0f, 128.0f, uv[0], uv[1], color, 1.0f);
    D_0030D084->unk2A--;
    func_00283618();
    desc[2] = func_00262A00(D_0030D080, 0);
    func_002AAA48(desc);
    func_0027BC00(491.0f, 285.0f, 619.0f, 413.0f, uv[0], uv[1], color, 1.0f);
    D_0030D080->unk2A--;
    func_00283618();
    func_002756A8(D_0030D0AC->unk2C, 0);
    func_002756A8(D_0030D0B0->unk2C, 0);
    func_002756A8(D_0030D0B4->unk2C, 0);
    func_002756A8(D_0030D0B8->unk2C, 0);
    func_002756A8(D_0030D0BC->unk2C, 0);
    func_002756A8(D_0030D0A8->unk2C, 0);
    func_002756A8(D_0030D0A4->unk2C, 0);
    func_002756A8(D_0030D0C8->unk2C, 0);
    func_002756A8(D_0030D0D0->unk2C, 1);
    func_002756A8(D_0030D0CC->unk2C, 1);
    func_002780D0(D_0030D094, 0);
    func_002756A8(D_0030D0CC->unk2C, 0);
    func_002756A8(D_0030D0D0->unk2C, 0);
    func_002756A8(D_0030D0AC->unk2C, 1);
    func_002756A8(D_0030D0B0->unk2C, 1);
    func_002756A8(D_0030D0B4->unk2C, 1);
    func_002756A8(D_0030D0B8->unk2C, 1);
    func_002756A8(D_0030D0BC->unk2C, 1);
    func_002756A8(D_0030D0A8->unk2C, 1);
    func_002756A8(D_0030D0A4->unk2C, 1);
    func_002756A8(D_0030D0C8->unk2C, 1);
    func_00283618();
    desc[2] = func_00262A00(D_0030D07C, 0);
    func_002AAA48(desc);
    func_0027BC00(512.0f, 224.0f, 640.0f, 480.0f, uv[0], uv[1], color, 1.0f);
    D_0030D07C->unk2A--;
    func_00283618();
    desc[2] = func_00262A00(D_0030D088, 0);
    func_002AAA48(desc);
    func_0027BC00(0.0f, 0.0f, 256.0f, 128.0f, uv[0], uv[1], color, 1.0f);
    D_0030D088->unk2A--;
    func_00283618();
    desc[2] = func_00262A00(D_0030D08C, 0);
    func_002AAA48(desc);
    uv[0][0] = 0.0f;
    uv[1][0] = 0.5f;
    uv[0][1] = 0.0f;
    uv[1][1] = 0.25f;
    func_0027BC00(580.0f, 360.0f, 612.0f, 392.0f, uv[0], uv[1], color, 1.0f);
    func_002693B0(D_0030D090);
    func_00269448(0, 1, 1, 0);
    func_00269470(4, 5);
    func_002695A8(1.0f);
    func_002695B8(1.0f);
    func_002695D0(2.0f, 2.0f);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    switch (D_0030D240) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        s = func_001E1720(D_002EB770);
        break;
    default:
        s = func_001E1720(D_002EB780);
        break;
    }
    func_00269400(570.0f - func_0026ABA0(s), 375.0f);
    func_0026AB40(s);
    if (D_0030D240 > 0) {
        func_002AAA48(desc);
        uv[0][0] = 0.5f;
        uv[1][0] = 1.0f;
        func_0027BC00(580.0f, 400.0f, 612.0f, 432.0f, uv[0], uv[1], color, 1.0f);
        s = func_001E1720(D_002EB790);
        func_00269400(570.0f - func_0026ABA0(s), 415.0f);
        func_0026AB40(s);
    }
    D_0030D08C->unk2A--;
    func_00283618();
    func_0017F828(0);
    D_0030D0F0 += 0.016666668f;
    if (D_0030D06C > 0.0f) {
        D_002DA2E0 = 1;
        desc[0] = 1;
        desc[10] = 4;
        desc[11] = 5;
        uv[0][0] = 0.0f;
        uv[1][0] = 1.0f;
        uv[0][1] = 0.0f;
        uv[1][1] = 1.0f;
        desc[1] = 0;
        desc[2] = func_00262A00(D_0030D068, 0);
        func_002AAA48(desc);
        color[3] = D_0030D06C * D_0030D06C;
        func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, uv[0], uv[1], color, 1.0f);
        D_0030D068->unk2A--;
        func_00283618();
        func_002693B0(D_0030D090);
        func_00269448(1, 1, 1, 0);
        func_00269470(4, 5);
        func_002695A8(1.5f);
        func_002695B8(1.5f);
        func_002695D0(2.5f, 2.5f);
        func_00269420(1.0f, D_0030D0FC * 0.5f + 0.5f, D_0030D0FC * 0.4f + 0.2f, D_0030D06C * D_0030D06C);
        func_00176858(1);
        switch (D_002DACCC) {
        case 0:
        case 2:
        case 4:
            func_00269400(175.0f, 350.0f);
            break;
        case 1:
            func_00269400(200.0f, 350.0f);
            break;
        case 3:
            func_00269400(230.0f, 350.0f);
            break;
        default:
            func_00269400(175.0f, 350.0f);
            break;
        }
        func_0026AB40(func_001E1720(D_002EB798));
        func_00176858(0);
        func_00283618();
    }
    if (D_0030D104 != 0) {
        func_0017AD80();
    }
    func_001766E8();
}
