#include "common.h"

typedef struct { s32 a, b, c, d, e; } DigSprite;
typedef struct { s32 a, b, c; } DigItem;
typedef struct { f32 x, y; } DigScale;
typedef struct {
    s32 unk0;
    u8 unk4[0xD808 - 4];
    u8 unkD808, unkD809, unkD80A, unkD80B;
    DigSprite sets[4][8];
    u8 unkDA8C[0xDAA4 - 0xDA8C];
    s32 unkDAA4;
    DigSprite first[5];
    DigSprite table[20];
    u8 unkDC9C[0xDCC4 - 0xDC9C];
    DigSprite grass;
    DigSprite bomb;
    u8 unkDCEC[0xE8A4 - 0xDCEC];
    DigSprite core;
    DigSprite fire[8];
    u8 unkE958[0xEF98 - 0xE958];
    DigItem items[10];
    DigSprite explo[8];
    DigScale scale;
    void *font;
} DigState;
typedef struct { char *name; s32 d, e; } DigEntry;
typedef struct { u8 pad[0x1066]; u16 flags; } PadState;
extern DigState *D_003324D0;
extern char *D_002DBB78[];
extern DigEntry D_002DBBA8[];
extern char *D_002DBC98[];
extern char D_002F40A8[], D_002F4108[], D_002F4118[], D_002F4128[], D_002F4138[], D_002F4148[], D_002F4158[], D_002F4160[];
extern char D_002F4170[], D_002F4190[], D_002F4198[], D_002F41A0[], D_002F41B8[], D_002F41C8[], D_002F41D8[], D_002F41E8[], D_002F4200[], D_002F4218[];
extern s32 D_003018D4;
extern PadState D_00324528;
void *func_0023FCD0(char *);
void func_0023ECC8(void *);
void func_00274128(void);
void func_00262A98(void);
void *func_0026DD50(s32, s32, s32);
void func_00219020(DigSprite *, char *);
s32 func_002C6228(char *, const char *, ...);
void func_00250D30(void);
void func_00250D38(void);
void *func_001C8008(char *);
void func_001C8F70(void *);
void func_001C94B8(void *);
void func_001C9608(void *);
void func_001C96F8(void *);
void func_00218580(void);
void func_00123238(s32, s32);
void func_001D30C8(s32);
void *func_0024DC88(void *, char *);
void func_0024D2C0(void *, s32);
void *func_0024DD18(char *);
void func_0024DC68(void *, f32);
void func_0024DF00(void (*)(void));
void func_00217F60(void);
void func_001E8678(s32);

static inline DigState *DigAlloc(DigState **out) {
    *out = func_0026DD50(0xF0BC, 1, 1);
    return *out;
}

void func_00217FC8(void) {
    DigState *g;
    DigScale *scale;
    u32 i;
    u32 j;
    u32 k;
    char buf[256];

    func_0023ECC8(func_0023FCD0(D_002F4118));
    func_0023ECC8(func_0023FCD0(D_002F4128));
    func_0023ECC8(func_0023FCD0(D_002F4138));
    func_0023ECC8(func_0023FCD0(D_002F4148));
    func_0023ECC8(func_0023FCD0(D_002F4158));
    func_0023ECC8(func_0023FCD0(D_002F4160));
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    g = DigAlloc(&D_003324D0);
    scale = &g->scale;
    scale->y = scale->x = 1.0f;
    for (i = 0; i < 5; i++) {
        func_00219020(&g->first[i], D_002DBB78[i]);
    }
    for (i = 0; i < 14; i++) {
        func_00219020(&g->table[i], D_002DBBA8[i].name);
        g->table[i].d = D_002DBBA8[i].d;
        g->table[i].e = D_002DBBA8[i].e;
    }
    g->table[15] = g->table[8];
    g->table[16] = g->table[8];
    g->table[17] = g->table[8];
    g->table[18] = g->table[9];
    g->table[19] = g->table[13];
    func_00219020(&g->sets[1][0], D_002F4170);
    g->sets[0][0] = g->sets[1][0];
    g->sets[2][0] = g->sets[1][0];
    g->sets[3][0] = g->sets[1][0];
    for (k = 0; k < 4; k++) {
        for (j = 1; j < 8; j++) {
            func_002C6228(buf, D_002F4190, D_002DBC98[k], j + 1, D_002F4198);
            func_00219020(&g->sets[k][j], buf);
        }
    }
    func_00250D30();
    g->font = func_001C8008(D_002F4108);
    func_001C8F70(g->font);
    func_001C94B8(g->font);
    func_001C9608(g->font);
    func_001C96F8(g->font);
    func_00250D38();
    for (i = 0; i < 8; i++) {
        func_002C6228(buf, D_002F41A0, i + 1);
        func_00219020(&g->explo[i], buf);
    }
    for (i = 0; i < 10; i++) {
        g->items[i].a = 0;
    }
    func_00219020(&g->grass, D_002F41B8);
    func_00219020(&g->core, D_002F41C8);
    func_00219020(&g->bomb, D_002F41D8);
    for (i = 0; i < 8; i++) {
        func_002C6228(buf, D_002F41E8, i + 1);
        func_00219020(&g->fire[i], buf);
    }
    g->unkD809 = 0;
    g->unkD808 = 1;
    g->unkD80A = 2;
    g->unkD80B = 3;
    g->unkDAA4 = 3;
    func_00218580();
    func_00123238(D_0031BEB4.unk0, 1);
    D_003018D4 = 0;
    g->unk0 = 0;
    D_00324528.flags |= 0x40;
    func_001D30C8(1);
    func_0024D2C0(func_0024DC88(g->font, D_002F40A8), 1);
    func_0024DC68(func_0024DD18(D_002F4200), 0.0f);
    func_0024DC68(func_0024DD18(D_002F4218), 0.0f);
    func_0024DF00(func_00217F60);
    func_001E8678(1);
}
