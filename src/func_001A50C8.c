#include "common.h"

typedef struct { s32 unk0, unk4, unk8; s32 padC[3]; s32 unk18; s32 pad1C[3]; s32 unk28, unk2C, unk30; s32 pad34[4]; s32 unk44, unk48, unk4C; s32 pad50[4]; } Desc_50C8;
typedef struct { f32 x, y, z, w; } Vec4_50C8;
typedef struct { f32 x, y; f32 pad[2]; } Vec2_50C8;
typedef struct { u8 pad0[0x2A]; u16 lock; } Tex_50C8;
typedef struct { u8 pad0[0xC]; u32 height; } Scr_50C8;
extern u32 func_002ABD58(s32);
extern void func_002756A8(s32, s32);
extern void func_00283618(void);
extern void func_002AAA48(void *);
extern void func_0028BC78(void *);
extern void func_0027BC00(f32, f32, f32, f32, void *, void *, void *, f32);
extern s32 func_00262A00(void *, s32);
extern s32 D_00327A84;
extern u32 D_002DACC8;
extern f32 D_00310B84, D_002DA3C4;
extern s32 D_00310B80, D_002DA3C8, D_002DA3C0;
extern Tex_50C8 *D_00310B88, *D_00310B8C, *D_00310B90;
extern Scr_50C8 *D_00343EA0;
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;
static inline u32 rnd_50C8(void) {
    u32 r = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (r << 3) | (r >> 29);
    r = D_00346208[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return r;
}
static inline f32 bits_50C8(u32 v) {
    union { u32 i; f32 f; } u;
    u.i = v;
    return u.f;
}

void func_001A50C8(void) {
    Desc_50C8 desc;
    Vec2_50C8 uv0;
    Vec2_50C8 uv1;
    Vec4_50C8 color;
    f32 now;
    s32 tex;

    now = (f32)func_002ABD58(D_00327A84) / (f32)D_002DACC8;
    if (now <= D_00310B84 + 0.3f) {
        D_002DA3C8 = D_002DA3C8 == 2 ? 1 : 2;
    } else {
        D_002DA3C8 = D_00310B80 != 0 ? 2 : 0;
    }
    func_002756A8(D_002DA3C0, D_002DA3C8 == 2);
    if (D_002DA3C8 == 1 || D_002DA3C8 == 2) {
        func_00283618();
    }
    if (D_002DA3C8 == 2) {
        desc.unk0 = 0;
        desc.unk4 = 0;
        desc.unk8 = 0;
        desc.unk18 = 0;
        desc.unk28 = 6;
        desc.unk2C = 1;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        func_002AAA48(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        func_0028BC78(&uv0);
        func_0028BC78(&uv1);
        func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        func_00283618();

        tex = func_00262A00(D_00310B88, 0);
        desc.unk0 = 2;
        desc.unk4 = 2;
        desc.unk8 = tex;
        desc.unk18 = 0;
        desc.unk28 = 0;
        desc.unk2C = 3;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        func_002AAA48(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        {
            u32 height = D_00343EA0->height;
            uv0.x = 0.0f;
            uv0.y = height / -D_002DA3C4;
            uv1.x = 1.0f;
            uv1.y = height / D_002DA3C4;
        }
        func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        func_00283618();
        D_00310B88->lock--;

        tex = func_00262A00(D_00310B8C, 0);
        desc.unk0 = 2;
        desc.unk4 = 0;
        desc.unk8 = tex;
        desc.unk18 = 0;
        desc.unk28 = 1;
        desc.unk2C = 1;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        func_002AAA48(&desc);
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 0.0f;
        {
            f32 x, y;
            x = bits_50C8((rnd_50C8() & 0x7FFFFF) | 0x3F800000);
            x -= 1.0f;
            uv0.x = x;
            y = bits_50C8((rnd_50C8() & 0x7FFFFF) | 0x3F800000) - 1.0f;
            uv0.y = y;
            uv1.x = x + 1.0f;
            uv1.y = y + 1.0f;
        }
        func_0027BC00(0.0f, 0.0f, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        func_00283618();
        D_00310B8C->lock--;
    }
    if (D_002DA3C8 == 1 || D_002DA3C8 == 2) {
        tex = func_00262A00(D_00310B90, 0);
        desc.unk0 = 2;
        desc.unk4 = 2;
        desc.unk8 = tex;
        desc.unk18 = 0;
        desc.unk28 = 0;
        desc.unk2C = 5;
        desc.unk30 = 0;
        desc.unk48 = 6;
        desc.unk44 = 0;
        desc.unk4C = 0;
        func_002AAA48(&desc);
        uv0.x = 0.0f;
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        uv0.y = 0.0f;
        uv1.x = 1.0f;
        uv1.y = 1.0f;
        func_0027BC00(uv0.x, uv0.x, 640.0f, 480.0f, &uv0, &uv1, &color, 1.0f);
        func_00283618();
        D_00310B90->lock--;
    }
}
