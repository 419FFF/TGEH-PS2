#include "common.h"

typedef struct { s32 unk0; u16 type; u16 unk6; s32 pad[4]; } Entry_1C9;
typedef struct { s32 unk0; u16 count; u16 unk6; Entry_1C9 *entries; } Table_1C9;
typedef struct { f32 value; s32 pad[3]; } Value_1C9;
typedef struct { char pad0[0x1C]; Table_1C9 *table; s32 pad20; Value_1C9 *values; } Game_1C9;
typedef struct {
    s32 unk0;
    f32 values[150];
    u8 bits[0x2A0 - 0x25C];
    u32 flagsA;
    u32 flagsB;
    u8 packed[12];
} Record_1C9;
typedef struct { u8 a; u8 pad1[3]; u8 b; u8 pad5[3]; } Pair_1C9;
typedef struct { char pad0[0x114]; s32 state; } Object_1C9;
typedef struct { u8 pad[0x20]; Record_1C9 records[6]; u8 pad2[3]; u8 mode; } Save_1C9;

extern s32 D_00327A98;
extern Game_1C9 *D_00320058;
extern u32 D_002DABB0;
extern Object_1C9 *D_0031C1D8[];
extern s32 D_0031BEB8;
extern s32 D_0031BEBC;
extern Save_1C9 D_00324528;
extern Pair_1C9 D_0030AFB8[][9];
extern char D_002ED370[], D_002ED390[], D_002ED3A8[], D_002ED3C0[], D_002ED3D8[], D_002ED3F0[];
extern char D_002ED408[], D_002ED420[], D_002ED438[], D_002ED450[], D_002ED468[], D_002ED480[];
extern char D_002ED498[], D_002ED4B0[], D_002ED4C8[];
extern f32 *func_001C8248(void *, char *, s32);
extern void *func_002C5700(void *, s32, u32);

#define PICKUP_1C9(name) ((u32)*func_001C8248(D_00320058, name, 0))

static inline void SetMode_1C9(void) {
    if (D_0031BEB4.unk0 && D_0031BEB4.unk0 != D_0031BEBC) {
        do {
            if (D_0031BEB4.unk0 != D_0031BEB8) {
                D_00324528.mode = 2;
            } else {
                D_00324528.mode = 1;
            }
        } while (0);
    } else {
        D_00324528.mode = 0;
    }
}

void func_001C9E48(void) {
    Record_1C9 *rec = &D_00324528.records[D_00327A98 - 3];
    Table_1C9 *table;
    s32 k = 0;
    u32 i;
    s32 n = 0;
    u32 bit;

    rec->unk0 = 1;
    table = D_00320058->table;
    for (i = 0; i < table->count; i++) {
        if (table->entries[i].type == 2) {
            if (table->entries[i].unk6 == 0) {
                rec->values[k++] = D_00320058->values[n].value;
            }
            n++;
        }
    }

    bit = 0;
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i]) {
            if (*func_001C8248(D_0031C1D8[i], D_002ED370, 0) == 4.0f) {
                if (D_0031C1D8[i]->state == 3 || D_0031C1D8[i]->state == 4) {
                    rec->bits[bit >> 3] |= 1 << (bit & 7);
                }
                bit++;
            }
        }
    }

    SetMode_1C9();

    rec->flagsA = 0;
    rec->flagsB = 0;
    rec->flagsA |= PICKUP_1C9(D_002ED390) << 27;
    rec->flagsA |= PICKUP_1C9(D_002ED3A8) << 22;
    rec->flagsA |= PICKUP_1C9(D_002ED3C0) << 17;
    rec->flagsA |= PICKUP_1C9(D_002ED3D8) << 12;
    rec->flagsA |= PICKUP_1C9(D_002ED3F0) << 7;
    rec->flagsA |= func_001C8248(D_00320058, D_002ED408, 0) ? PICKUP_1C9(D_002ED408) << 2 : 0;
    rec->flagsA |= PICKUP_1C9(D_002ED420) << 1;
    rec->flagsA |= PICKUP_1C9(D_002ED438);
    rec->flagsB |= func_001C8248(D_00320058, D_002ED450, 0) ? PICKUP_1C9(D_002ED450) << 17 : 0;
    rec->flagsB |= PICKUP_1C9(D_002ED468) << 8;
    rec->flagsB |= PICKUP_1C9(D_002ED480) << 4;
    rec->flagsB |= PICKUP_1C9(D_002ED498) << 3;
    rec->flagsB |= PICKUP_1C9(D_002ED4B0) << 2;
    rec->flagsB |= PICKUP_1C9(D_002ED4C8) << 1;

    func_002C5700(rec->packed, 0, 9);
    for (i = 0; i < 9; i++) {
        rec->packed[i] = D_0030AFB8[D_00327A98 - 3][i].a | (D_0030AFB8[D_00327A98 - 3][i].b << 2);
    }
}
