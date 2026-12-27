#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x18 - 0xC];
    s32 unk18;
    u8 pad1C[0x28 - 0x1C];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
} Desc_16C240;

typedef struct { u8 pad0[0x2A]; u16 lock; } Tex_16C240;
typedef struct { char *text; s32 highlight; } Line_16C240;
typedef struct { f32 x, y, z, w; } Vec4_16C240;
typedef struct { f32 x, y; } Vec2_16C240;

extern Tex_16C240 *D_002D9FB4;
extern char D_002EA248[];
extern Line_16C240 *D_0030A430;
extern s32 D_0030A434;
extern f32 D_0030A438;
extern f32 D_0030A43C;
extern s32 D_0030A448;
extern u32 D_0030A44C;
extern f32 D_0030A450;
extern void *D_00327A8C;
extern f32 D_003436FC;

extern void func_0028AE48(void);
extern void *func_002C5700(void *, s32, s32);
extern s32 func_00262A00(void *, s32);
extern void func_002AAA48(void *);
extern void func_0027BC00(f32, f32, f32, f32, void *, void *, void *, f32);
extern void func_00283618(void);
extern void func_0016B998(void);
extern void func_002693B0(void *);
extern void func_00269448(s32, s32, s32, s32);
extern void func_00269470(s32, s32);
extern void func_002695A8(f32);
extern void func_002695B8(f32);
extern void func_002695D0(f32, f32);
extern f32 func_0026AC50(char *);
extern void func_00269420(f32, f32, f32, f32);
extern void func_00269400(f32, f32);
extern void func_0026AB40(char *);

void func_0016C240(void) {
    Vec4_16C240 color;
    Vec2_16C240 uv[2];
    Desc_16C240 desc;
    s32 i;
    f32 height;
    f32 base;

    if (D_002D9FB4 != 0) {
        func_0028AE48();
        func_002C5700(&desc, 0, sizeof(desc));
        desc.unk0 = 1;
        desc.unk4 = 1;
        desc.unk8 = func_00262A00(D_002D9FB4, 0);
        desc.unk18 = 3;
        desc.unk48 = 6;
        desc.unk28 = 2;
        desc.unk4C = 2;
        desc.unk2C = 0;
        desc.unk30 = 0;
        desc.unk44 = 0;
        func_002AAA48(&desc);
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        uv[0].x = 0.0f;
        uv[0].y = 0.0f;
        uv[1].x = 1.0f;
        uv[1].y = 1.0f;
        func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        D_002D9FB4->lock--;
        func_00283618();
        if (D_0030A44C - 5 < 2) {
            func_0016B998();
        } else {
            func_002693B0(D_00327A8C);
            func_00269448(1, 1, 1, 0);
            func_00269470(4, 5);
            func_002695A8(1.0f);
            func_002695B8(1.0f);
            func_002695D0(2.0f, 2.0f);
            height = func_0026AC50(D_002EA248) + 5.0f;
            base = D_0030A438 * D_003436FC + D_0030A43C * (1.0f - D_003436FC);
            for (i = 0; i < D_0030A434; i++) {
                if (base + height * i > 0.0f) {
                    if (D_0030A430[i].highlight != 0) {
                        func_00269420(1.0f, 0.4f, 0.4f, 1.0f);
                        func_002695A8(1.0f);
                        func_002695B8(1.0f);
                    } else {
                        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
                        func_002695A8(0.8f);
                        func_002695B8(0.8f);
                    }
                    func_00269400(320.0f, base + height * i);
                    func_0026AB40(D_0030A430[i].text);
                }
                if (base + height * i > 480.0f) {
                    break;
                }
            }
            if (base + height * D_0030A434 < 0.0f) {
                D_0030A448 = 1;
            }
        }
        if (D_0030A450 <= 1.0f) {
            desc.unk28 = 4;
            desc.unk2C = 5;
            desc.unk0 = 0;
            desc.unk4 = 0;
            desc.unk8 = 0;
            desc.unk18 = 0;
            func_002AAA48(&desc);
            color.w = 1.0f - D_0030A450;
            func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, &uv[0], &uv[1], &color, 1.0f);
        }
    }
}
