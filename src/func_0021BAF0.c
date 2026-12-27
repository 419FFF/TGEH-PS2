#include "common.h"

typedef struct { f32 m[16]; } Mtx_21B;
typedef struct { f32 m[4][4]; } MtxA_21B __attribute__((aligned(16)));
typedef struct { f32 x, y, z, w; } Vec_21B;
typedef struct { f32 x, y, z; } Vec3_21B;
typedef struct { u8 pad0[0x2C]; s32 *unk2C; } Model_21B;
typedef struct {
    Model_21B *model;
    s32 *node;
    u8 pad8[8];
    Mtx_21B m;
    u8 pad50[0x40];
} Piece_21B;
typedef struct {
    s32 unk0, unk4, unk8, unkC;
    s32 unk10;
    f32 lenses;
    f32 secs;
    s32 unk1C;
    Piece_21B scene;       /* 0x20 */
    Piece_21B wheel;       /* 0xB0 */
    Piece_21B rollers[5];  /* 0x140 */
    Piece_21B grind1;      /* 0x410 */
    s32 unk4A0, unk4A4, unk4A8, unk4AC;
    s32 unk4B0, unk4B4, unk4B8, unk4BC;
    Piece_21B post;        /* 0x4C0 */
    Piece_21B grind2;      /* 0x550 */
    s32 pad5E0[5];
    s32 unk5F4;
    s32 pad5F8[2];
    Piece_21B bomb;        /* 0x600 */
    u8 pad690[0x20];
    s32 unk6B0;
    u8 unk6B4;
    u8 pad6B5[0x1B];
    Piece_21B marble;      /* 0x6D0 */
    u8 pad760[0x20];
    s32 unk780;
    u8 unk784;
    u8 pad785[0x1B];
    Piece_21B lens;        /* 0x7A0 */
    u8 pad830[0x10];
    s32 unk840;
    u8 pad844[0xC];
    Piece_21B sun;         /* 0x850 */
    u8 pad8E0[0x50];
    u8 unk930[8];
    s32 unk938;
    s32 arr[16];
    u8 unk97C;
    u8 pad97D[0x163];
    Piece_21B bowl;        /* 0xAE0 */
    Piece_21B below;       /* 0xB70 */
    f32 unkC00, unkC04, unkC08;
    u8 padC0C[0xC];
    f32 unkC18;
    s32 unkC1C, unkC20;
    s32 *nodeBomb, *nodeRed, *nodeGlow, *nodeGlowRed;
    u8 padC34[0xC];
    MtxA_21B mtx;          /* 0xC40 */
} Game_21B;
typedef struct { s32 unk0; u8 *unk4; u8 pad8[0x88]; s32 *unk90; } Lvl_21B;
typedef struct { u8 pad0[0x1066]; u16 flags; } Pad_21B;

Model_21B *func_001C8008(char *);
void func_001C8F70(Model_21B *);
void func_001C94B8(Model_21B *);
void func_001C9608(Model_21B *);
void func_001C96F8(Model_21B *);
Game_21B *func_0026DD50(s32, s32, s32);
void func_00213170(void *, void *, void *);
s32 func_002C6228(char *, const char *, ...);
s32 *func_00275660(void *, char *, s32);
Model_21B *func_001C8738(char *);
void func_0021B4A8(void);
void func_00212910(void *, s32, s32);
void *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_0028D5A8(void *, void *);
void func_0028BA40(void *, void *);
void func_00212E00(void *, s32 *);
void func_002751D8(s32 *);
void func_0028BC78(void *);
void func_00123238(s32, s32);
void func_00274298(void *, s32);
void func_00274660(void *, void *, s32);
void func_0028C328(void *, f32);
void func_002756A8(s32 *, s32);
void func_0021B5F0(void);
void func_001D2CB0(s32);
void func_001D2998(void);
void func_0016DBB8(char *);
void func_001E8678(s32);
void func_001D30C8(s32);
extern s32 D_002DBD1C, D_002DBD20, D_002DBD24, D_003018D4, D_00332530;
extern char D_002F42B8[], D_002F4430[], D_002F4440[], D_002F4450[], D_002F4460[], D_002F4480[], D_002F4490[], D_002F44A8[];
extern char D_002F44C0[], D_002F44D0[], D_002F44E0[], D_002F44F8[], D_002F4510[], D_002F4520[], D_002F4538[], D_002F4548[];
extern char D_002F4560[], D_002F4568[], D_002F4570[], D_002F4578[], D_002F4580[], D_002F45A0[], D_002F45B0[], D_002F45D0[];
extern char D_002F45D8[], D_002F45F8[], D_002F4610[], D_002F4628[];
extern f32 D_0031BDAC;
extern Pad_21B D_00324528;
extern Model_21B *D_00327A88;
extern Lvl_21B D_0032F830;
extern MtxA_21B D_0032F840;
extern Vec3_21B D_003324E0;
extern Mtx_21B D_003324F0;
extern Game_21B *D_00332534;

static inline void copy_21B(Mtx_21B *d, Mtx_21B *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
    d->m[6] = s->m[6];
    d->m[7] = s->m[7];
    d->m[8] = s->m[8];
    d->m[9] = s->m[9];
    d->m[10] = s->m[10];
    d->m[11] = s->m[11];
    d->m[12] = s->m[12];
    d->m[13] = s->m[13];
    d->m[14] = s->m[14];
    d->m[15] = s->m[15];
}

static inline void copy3_21B(Vec3_21B *d, Vec3_21B *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set_21B(Vec_21B *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_0021BAF0(void)
{
    char name[0x100];
    Vec_21B vec;
    Game_21B *g;
    u32 i;
    s32 *p;

    D_00332530 = 0;
    func_001C8F70(func_001C8008(D_002F4430));
    func_001C94B8(func_001C8008(D_002F4430));
    func_001C9608(func_001C8008(D_002F4430));
    func_001C96F8(func_001C8008(D_002F4430));
    D_00332534 = g = func_0026DD50(0xC80, 1, 1);
    g->scene.model = func_001C8008(D_002F4440);
    func_00213170(&g->scene, D_002F4450, &g->scene);
    g->wheel.model = func_001C8008(D_002F4460);
    func_00213170(&g->wheel, D_002F4480, &g->wheel);
    for (i = 0; i < 5; i++) {
        func_002C6228(name, D_002F4490, i + 1);
        func_00213170(&g->wheel, name, &g->rollers[i]);
    }
    g->grind1.model = func_001C8008(D_002F44A8);
    func_00213170(&g->grind1, D_002F44C0, &g->grind1);
    func_00213170(&g->grind1, D_002F44D0, &g->grind2);
    func_00213170(&g->grind1, D_002F44E0, &g->post);
    g->unk4B0 = 0;
    g->marble.model = func_001C8008(D_002F44F8);
    func_00213170(&g->marble, D_002F4510, &g->marble);
    g->unk784 = 0;
    g->lens.model = func_001C8008(D_002F4520);
    func_00213170(&g->lens, D_002F4538, &g->lens);
    g->bomb.model = func_001C8008(D_002F4548);
    func_00213170(&g->bomb, D_002F4560, &g->bomb);
    g->bomb.node = g->bomb.model->unk2C;
    g->unk6B4 = 1;
    g->nodeBomb = func_00275660(g->bomb.model->unk2C, D_002F4560, 0x18);
    g->nodeRed = func_00275660(g->bomb.model->unk2C, D_002F4568, 0x18);
    g->nodeGlow = func_00275660(g->bomb.model->unk2C, D_002F4570, 0x18);
    g->nodeGlowRed = func_00275660(g->bomb.model->unk2C, D_002F4578, 0x18);
    g->sun.model = func_001C8008(D_002F4580);
    func_00213170(&g->sun, D_002F45A0, &g->sun);
    if (D_002DBD20 == 0) {
        copy_21B(&D_003324F0, &g->sun.m);
    }
    g->bowl.model = func_001C8738(D_002F45B0);
    func_00213170(&g->bowl, D_002F45D0, &g->bowl);
    g->below.model = func_001C8738(D_002F45D8);
    func_00213170(&g->below, D_002F45D0, &g->below);
    func_0021B4A8();
    func_00212910(g->scene.model, 0x21, 0x22);
    p = func_001C8248(D_0032F830.unk4, D_002F42B8, 0);
    D_0032F830.unk90 = p;
    func_001CE8E0(D_0032F830.unk4 + 0x64, 1, p[0], p[0], *(f32 *)&p[2], 0.2f);
    g->unk4AC = 2;
    g->unk5F4 = 1;
    set_21B(&vec, 0.0f, 400.0f, 0.0f);
    func_0028D5A8(&vec, &g->grind1.m);
    func_0028BA40((u8 *)g + 0x450, &vec);
    func_00212E00(&g->grind1.m, g->grind1.node);
    func_002751D8(g->grind1.node);
    g->lenses = *(f32 *)func_001C8248(g->scene.model, D_002F45F8, 0);
    g->secs = *(f32 *)func_001C8248(g->scene.model, D_002F4610, 0);
    g->unk780 = 0;
    g->unk6B0 = 0;
    if (D_002DBD20 == 0) {
        copy3_21B(&D_003324E0, (Vec3_21B *)&g->marble.m.m[12]);
    }
    func_0028BC78(g->unk930);
    g->unk938 = 0;
    for (i = 0; i < 16; i++) {
        g->arr[i] = 0;
    }
    g->unk97C = 0;
    {
        s32 player = D_0031BEB4.unk0;

        g->unk840 = 0;
        g->unkC00 = g->unkC04 = 0.0f;
        func_00123238(player, 1);
    }
    D_003018D4 = 0;
    {
        Model_21B *m = D_00327A88;
        s32 *q = m->unk2C;

        func_00274298(m, *q);
    }
    func_00274660(g->scene.model->unk2C, D_00327A88, 8);
    g->unkC = 0;
    g->unk8 = 0;
    g->unk4 = 0;
    g->unk0 = 0;
    D_00324528.flags |= 0x800;
    if (D_002DBD1C == 0) {
        func_0028C328((u8 *)g + 0x650, 2.0f);
        func_0028C328((u8 *)g + 0x660, 2.0f);
        func_0028C328((u8 *)g + 0x670, 2.0f);
        ((f32 *)g->bomb.node)[4] *= 2.0f;
        ((f32 *)g->bomb.node)[5] *= 2.0f;
        ((f32 *)g->bomb.node)[6] *= 2.0f;
        D_002DBD1C = 1;
    }
    func_001C8F70(g->bomb.model);
    func_002756A8(g->bomb.node, 1);
    func_0021B5F0();
    g->unkC08 = D_0031BDAC;
    func_001D2CB0(1);
    func_001D2998();
    D_002DBD24 = 0;
    g->unkC20 = 0;
    g->unkC1C = 0;
    g->unkC18 = 1.0f;
    func_0016DBB8(D_002F4628);
    g->mtx = D_0032F840;
    func_001E8678(1);
    func_001D30C8(1);
    D_002DBD20 = 1;
}
