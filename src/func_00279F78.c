#include "common.h"

typedef struct {
    s32 unk0; s32 unk4; s32 pad8[4]; s32 unk18; s32 pad1C[3]; s32 unk28; s32 unk2C; s32 unk30;
    s32 pad34[4]; s32 unk44; s32 unk48; s32 unk4C; f32 unk50;
} Sh;
typedef struct { s32 unk0; f32 unk4, unk8, unkC, unk10; s32 unk14; f32 unk18; s32 pad[2]; } Loc;
typedef struct { u8 pad0[0xE0]; s32 type; u8 padE4[8]; f32 nearD; f32 farD; u8 padF4[0x10]; f32 scale; } Cam;
extern s32 D_00342E10, D_00342E14, D_00342E18, D_00342E1C;
extern f32 D_002DCEFC, D_002DCF00, D_002DCF04, D_002DCF0C;
extern s32 D_00343140, D_00343144, D_00343148, D_00343160;
extern Cam *D_00343154, *D_00343158, *D_0034315C;
extern Sh D_00343168, D_003431C0;
extern char D_002F9F18[], D_002F9F30[];
extern void *func_002C5700(void *, s32, s32);
extern Cam *func_00262BD8(char *);
extern s32 func_002A9CA0(s32);
extern s32 func_0026DD50(s32, s32, s32);

static inline void initCams(Cam **ortho, Cam **proj)
{
    Cam *a;
    Cam *b;

    *ortho = func_00262BD8(D_002F9F18);
    b = func_00262BD8(D_002F9F30);
    *proj = b;
    a = *ortho;
    a->type = 1;
    a->nearD = 10.0f;
    a->farD = 1000000.0f;
    a->scale = 1.0f;
    b->scale = 1.0f;
    b->nearD = 10.0f;
    b->farD = 1000000.0f;
    b->type = 0;
    D_0034315C = a;
}

static inline void initOffs(f32 *p)
{
    D_00342E10 = 0;
    *p = 0.5f;
}

void func_00279F78(s32 arg0, s32 arg1)
{
    Loc l;

    D_00342E18 = 0;
    D_00342E1C = 0;
    func_002C5700(&l, 0, sizeof(l));
    D_002DCEFC = 0.5f;
    initOffs(&D_002DCF00);
    D_00342E14 = 0;
    D_002DCF04 = 0.5f;
    D_002DCF0C = 5.0f;
    l.unk0 = 0;
    l.unk4 = 1.0f;
    l.unk8 = 1.0f;
    l.unkC = 1.0f;
    l.unk10 = 1.0f;
    l.unk18 = 1.0f;
    func_002C5700(&D_00343168, 0, sizeof(Sh));
    D_00343168.unk0 = 1;
    D_00343168.unk48 = 6;
    D_00343168.unk28 = 1;
    D_00343168.unk2C = 0;
    D_00343168.unk4 = 1;
    D_00343168.unk44 = 0;
    D_00343168.unk30 = 0;
    D_00343168.unk4C = 0;
    initCams(&D_00343154, &D_00343158);
    D_00343160 = func_002A9CA0(3);
    if (arg0 == 0) {
        D_00343144 = 0x1000;
        D_00343140 = func_0026DD50(0x40000, 1, 1);
        D_00343148 = 1;
    } else {
        D_00343140 = arg0;
        D_00343144 = arg1;
        D_00343148 = 0;
    }
    func_002C5700(&D_003431C0, 0, sizeof(Sh));
    D_003431C0.unk50 = 1.0f;
    D_003431C0.unk0 = 2;
    D_003431C0.unk4 = 2;
    D_003431C0.unk18 = 3;
    D_003431C0.unk2C = 5;
    D_003431C0.unk48 = 0;
    D_003431C0.unk4C = 0;
    D_003431C0.unk28 = 0;
}
