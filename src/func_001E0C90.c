#include "common.h"

typedef struct { f32 r, g, b, a; } Color_1E0C90;
typedef struct { s32 unk0[6]; f32 alpha; s32 unk1C[2]; } Mat_1E0C90;
typedef struct { char pad[0x2A]; u16 unk2A; } Tex_1E0C90;
typedef struct { char pad[0xE0]; Tex_1E0C90 *unkE0; } Node_1E0C90;
typedef struct { s32 a, b; struct { char pad[0xC]; f32 unkC; } *unk8; } Frame_1E0C90;
extern void func_001E0BC8(Color_1E0C90 *);
extern void func_001E1528(void);
extern Frame_1E0C90 *func_00262A00(void *, s32);
extern void func_0026C540(void *, void *);
extern void func_002780D0(s32, s32);
extern void func_002780F8(Color_1E0C90 *, s32);
extern void func_00278128(void);
extern void func_002ABC08(s32, s32);
extern u32 func_002ABD58(s32);
extern u32 D_002DACC8;
extern s32 D_00327988;
extern Node_1E0C90 *D_0032798C;
extern char *D_00327990;
extern s32 D_00327994;
extern s32 D_00327998;
extern u8 D_003279A0;
extern f32 D_003279A4;
extern s32 D_00327A84;

static inline void SetColor_1E0C90(Color_1E0C90 *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void func_001E0C90(void) {
    f32 fade = 0.0f;
    Color_1E0C90 color;
    f32 start;
    Mat_1E0C90 mat;

    SetColor_1E0C90(&color, 0.0f, 0.0f, 0.0f, 0.0f);

    for (;;) {
        func_002780F8(&color, 0);
        start = (f32)func_002ABD58(D_00327A84) / (f32)D_002DACC8;
        {
            Node_1E0C90 *node = D_0032798C;
            func_00262A00(node->unkE0, 0)->unk8->unkC = (start - D_003279A4) * -0.096f;
            node->unkE0->unk2A--;
        }
        mat = *(Mat_1E0C90 *)(D_00327990 + 0xE4);
        switch (D_003279A0) {
        case 0:
            mat.alpha = 1.0f;
            break;
        case 1:
            mat.alpha = 0.9f;
            break;
        case 2:
            mat.alpha = 0.8f;
            break;
        case 3:
            mat.alpha = 0.9f;
            D_003279A0 = 0xFF;
            break;
        }
        D_003279A0++;
        func_0026C540(D_00327990, &mat);
        func_002780D0(D_00327988, 0);
        if (D_00327994 != 0) {
            color.a = fade;
            fade += 0.05f;
            func_001E0BC8(&color);
        }
        func_001E1528();
        func_00278128();
        if (fade >= 1.0f) {
            break;
        }
    }
    func_002ABC08(D_00327998, 1);
}
