#include "common.h"

typedef struct { f32 m[16]; } Mtx_213A;
typedef struct { f32 x, y, z, w; } Vec_213A;
typedef struct { u8 pad0[0x2C]; s32 *unk2C; } Model_213A;
typedef struct {
    Model_213A *model;
    s32 node;
    u8 pad8[8];
    Mtx_213A m;
    Mtx_213A home;
} Piece_213A;
typedef struct {
    s32 done;
    u8 pad4[0xC];
    Piece_213A room;
    Piece_213A rail;
    Piece_213A cart;
    Piece_213A cursor;
    Piece_213A sparks;
    u8 obj[0x20];
    Piece_213A leds[3][2][7];
    Piece_213A buttons[3][3];
    s32 pressed[4];
    Piece_213A fuses[20];
    f32 total;
    f32 perGuess;
    s32 unk2B08;
    f32 unk2B0C;
    s32 path;
    u8 pad2B14[0xC];
    s8 wire;
    u8 pad2B21[3];
    f32 start;
    u8 pad2B28[0xC];
    s32 unk2B34;
} Bomb_213A;
typedef struct { u8 pad[0x1FC0]; Piece_213A p; } Slot_213A;
typedef struct { s32 unk0; s32 unk4; u8 pad8[8]; u8 unk10[0x30]; Vec_213A pos; } Lvl_213A;
typedef struct { s32 handle; u32 type; } Ent_213A;
typedef struct { u8 pad0[0xE4]; u32 count; Ent_213A list[1]; } List_213A;
typedef struct { u8 pad0[0x1066]; u16 flags; } Game_213A;

s32 func_002ABD58(s32);
void func_0028AF88(s32);
void func_00283680(void);
void func_0023ECC8(s32);
void func_00274128(void);
void func_00262A98(void);
void func_00250D30(void);
void func_001C8F70(Model_213A *);
void func_001C94B8(Model_213A *);
void func_00262B60(void);
void func_001C96F8(Model_213A *);
void func_00250D38(void);
Model_213A *func_001C8008(char *);
void func_00213170(void *, void *, void *);
s32 func_002C6228(char *, const char *, ...);
s32 func_001C8758(void *, char *);
s32 func_00275660(void *, char *, s32);
void func_00275280(s32, void *);
void func_00213000(s32, void *);
void func_002756A8(s32, s32);
void func_00214488(void *, s32, s32);
s32 func_00214820(void);
void func_00212910(void *, s32, s32);
void func_0028D5A8(void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_00212F00(void *, s32);
void func_00215328(void);
f32 *func_001C8248(void *, char *, s32);
void func_00123238(s32, s32);
void func_00274298(void *, s32);
void func_00274660(void *, void *, s32);
void func_001E8678(s32);
void func_0016DBB8(char *);
void func_001D30C8(s32);
extern s32 D_002DBAC4, D_003018D4, D_00327A84;
extern char D_002F3CD8[], D_002F3CE8[], D_002F3CF8[], D_002F3D08[], D_002F3D28[], D_002F3D38[], D_002F3D48[], D_002F3D58[];
extern char D_002F3D68[], D_002F3D78[], D_002F3D88[], D_002F3D98[], D_002F3DA8[], D_002F3DB8[], D_002F3DC8[], D_002F3DD0[], D_002F3DE0[], D_002F3DF8[];
extern f32 D_0031BDAC;
extern Game_213A D_00324528;
extern Model_213A *D_00327A88;
extern Lvl_213A D_0032F830;
extern Bomb_213A D_0032F990;
extern List_213A *D_00338B10;

static inline void copy16_213A(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void copy_213A(Mtx_213A *d, Mtx_213A *s)
{
    copy16_213A(d->m, s->m);
}

static inline void set_213A(Vec_213A *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void node_213A(Piece_213A *p, s32 node)
{
    p->node = node;
}

static inline void show_213A(Slot_213A *f, s32 on)
{
    func_002756A8(f->p.node, on);
}

void func_00213A88(void)
{
    char name[0x100];
    Vec_213A vec;
    Mtx_213A matrix;
    Bomb_213A *bomb = &D_0032F990;
    u32 i;
    s32 j, k, count, row, next, n, step;

    D_002DBAC4 = 0;
    func_0028AF88(func_002ABD58(D_00327A84));
    func_00283680();
    for (i = 0; i < D_00338B10->count; i++) {
        if (D_00338B10->list[i].type > 1) {
            func_0023ECC8(D_00338B10->list[i].handle);
        }
    }
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_00250D30();
    func_001C8F70(func_001C8008(D_002F3CD8));
    func_001C94B8(func_001C8008(D_002F3CD8));
    func_00262B60();
    func_001C96F8(func_001C8008(D_002F3CD8));
    func_00250D38();
    bomb->room.model = func_001C8008(D_002F3CE8);
    func_00213170(&bomb->room, D_002F3CF8, &bomb->room);
    bomb->rail.model = bomb->cart.model = func_001C8008(D_002F3D08);
    func_00213170(&bomb->rail, D_002F3D28, &bomb->rail);
    func_00213170(&bomb->cart, D_002F3D38, &bomb->cart);
    count = 1;
    for (row = 0; row < 3; row = next) {
        next = row + 1;
        for (k = 0; k < 7; k++) {
            func_002C6228(name, D_002F3D48, count);
            func_00213170(&bomb->rail, name, &bomb->leds[row][1][k]);
            func_002C6228(name, D_002F3D58, count);
            count++;
            func_00213170(&bomb->rail, name, &bomb->leds[row][0][k]);
        }
    }
    for (j = 0; j < 3; j++) {
        func_002C6228(name, D_002F3D68, j + 1);
        func_00213170(&bomb->rail, name, &bomb->buttons[0][j]);
        func_002C6228(name, D_002F3D78, j + 1);
        func_00213170(&bomb->rail, name, &bomb->buttons[1][j]);
        func_002C6228(name, D_002F3D88, j + 1);
        func_00213170(&bomb->rail, name, &bomb->buttons[2][j]);
        bomb->pressed[j] = 0;
    }
    func_00213170(&bomb->rail, D_002F3D98, &bomb->sparks);
    bomb->path = func_001C8758(bomb->rail.model, D_002F3DA8);
    for (n = 0; n < 20; n = step) {
        s32 node;
        Slot_213A *f;

        step = n + 1;
        func_002C6228(name, D_002F3DB8, step);
        node = func_00275660(bomb->rail.model->unk2C, name, 0x18);
        f = (Slot_213A *)((u8 *)bomb + n * 0x90);
        node_213A(&f->p, node);
        func_00275280(node, &matrix);
        func_00213000(node, &bomb->fuses[n].m);
        copy_213A(&f->p.home, &f->p.m);
        show_213A(f, 1);
    }
    bomb->unk2B0C = 1000.0f;
    bomb->cursor.node = func_00275660(bomb->rail.model->unk2C, D_002F3DC8, 0x18);
    func_00213000(bomb->cursor.node, &bomb->cursor.m);
    func_00214488((u8 *)bomb + 0x2F0, 3, 1);
    func_00214820();
    func_00212910(bomb->room.model, 0x1A, 0x11);
    set_213A(&vec, -270.0f, 0.0f, -50.0f);
    func_00275280(bomb->cart.node, &matrix);
    func_0028D5A8(&vec, &matrix);
    func_0028BAC8(&D_0032F830.pos, &bomb->cart.m.m[12], &vec);
    func_00212F00(D_0032F830.unk10, D_0032F830.unk4);
    func_00215328();
    bomb->total = *func_001C8248(bomb->rail.model, D_002F3DD0, 0);
    bomb->perGuess = *func_001C8248(bomb->rail.model, D_002F3DE0, 0);
    bomb->start = D_0031BDAC;
    bomb->unk2B08 = 0;
    func_00123238(D_0031BEB4.unk0, 1);
    {
        Model_213A *m = D_00327A88;
        s32 *p = m->unk2C;
        D_003018D4 = 0x12;
        func_00274298(m, *p);
    }
    func_00274660(bomb->room.model->unk2C, D_00327A88, 8);
    bomb->unk2B34 = 0;
    D_00324528.flags |= 0x80;
    bomb->wire = 0;
    bomb->done = 0;
    func_001E8678(1);
    func_0016DBB8(D_002F3DF8);
    func_001D30C8(1);
}
