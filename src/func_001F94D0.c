#include "common.h"

typedef struct { char name[0xE4] __attribute__((aligned(8))); s32 frames; s32 unkE8; s32 unkEC[2]; } Desc_001F94D0;
typedef struct {
    f32 x, y, z;
    u8 r, g, b, a;
    f32 normal[4];
    f32 width, height;
    s32 frame;
    s32 pad;
} Vtx_001F94D0;
typedef struct {
    char pad0[0xF4];
    s32 unkF4;
    s32 unkF8;
    char padFC[0x10];
    s32 unk10C;
    char pad110[0xC];
    s32 unk11C;
    s32 unk120;
    char pad124[0x28];
    Vtx_001F94D0 *verts;
} Sprite_001F94D0;
typedef struct { s32 *obj; char pad4[0x2C]; } Source_001F94D0;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern Source_001F94D0 D_00329150[];
extern s32 D_0032A0E8;
extern Sprite_001F94D0 *D_0032A0F0[];
extern char D_002F24E0[];
extern void *func_002C5700(void *, s32, u32);
extern Sprite_001F94D0 *func_0027BA20(char *, void *);
extern void func_00274660(s32, Sprite_001F94D0 *, s32);
extern char *strcpy(char *, const char *);

static inline u32 rotl3_001F94D0(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 rnd_001F94D0(void) {
    u32 x;
    x = rotl3_001F94D0(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234--] = x;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return x;
}

static inline void color_001F94D0(Vtx_001F94D0 *v, s32 r, s32 g, s32 b, s32 a)
{
    v->r = r;
    v->g = g;
    v->b = b;
    v->a = a;
}

void func_001F94D0(void)
{
    Desc_001F94D0 desc;
    Vtx_001F94D0 *v;
    s32 i;
    s32 j;

    if (!D_0032A0E8) {
        func_002C5700(&desc, 0, 0xF4);
        desc.unkE8 = 0;
        desc.frames = 12;
        strcpy(desc.name, "sprites\\PlasmaVapour.tga");
        for (j = 0; j < 16; j++) {
            D_0032A0F0[j] = func_0027BA20(D_002F24E0, &desc);
            D_0032A0F0[j]->unkF4 = 2;
            D_0032A0F0[j]->unkF8 = 2;
            D_0032A0F0[j]->unk11C = 1;
            D_0032A0F0[j]->unk120 = 1;
            D_0032A0F0[j]->unk10C = 3;
            func_00274660(D_00329150[j].obj[11], D_0032A0F0[j], 8);
            v = D_0032A0F0[j]->verts;
            for (i = 0; i < 12; i++, v++) {
                f32 k = i / 12.0f;

                v->height = v->width = 300.0f - k * 250.0f;
                v->x = 0.0f;
                v->y = -1600.0f;
                v->z = k * 2500.0f + -300.0f;
                v->normal[0] = 0.0f;
                v->normal[1] = 0.0f;
                v->normal[2] = 1.0f;
                v->normal[3] = 1.0f;
                v->frame = rnd_001F94D0() & 0x1F;
                color_001F94D0(v, 0xFF - (s32)(k * 255.0f), 0x7A - (s32)(k * 122.0f),
                               0x5E - (s32)(k * 94.0f), 0xFF);
            }
        }
        D_0032A0E8 = 1;
    }
}
