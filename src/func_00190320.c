#include "common.h"

typedef struct {
    char name[0xE4]; s32 iE4; s32 iE8; char pEC[8];
} __attribute__((aligned(16))) Desc190;
typedef struct {
    char p0[0xF4]; s32 unkF4; s32 unkF8; char pFC[0x10]; s32 unk10C; char p110[0xC]; s32 unk11C; s32 unk120;
} Tex190;
typedef struct { Tex190 *tex; Tex190 *smoke; char pad[0x2C8]; } Slot190;
#define SLOTS ((Slot190 *)D_0030E038)
extern int D_0031BF64 __attribute__((mode(TI)));
extern char D_002EBAD0[], D_002EBAE0[];
void *func_002C5700(void *, s32, u32);
char *strcpy(char *, const char *);
Tex190 *func_0027BA20(const char *, void *);
void func_00274660(s32, Tex190 *, s32);

void func_00190320(void) {
    Desc190 a;
    Desc190 b;
    s32 i;

    func_002C5700(SLOTS, 0, 0x5A0);
    func_002C5700(&a, 0, 0xF4);
    strcpy(a.name, "sprites/Explosions.tga");
    a.iE8 = 0;
    a.iE4 = 16;
    func_002C5700(&b, 0, 0xF4);
    b.iE4 = 16;
    strcpy(b.name, "sprites/Smoke_4.tga");
    b.iE8 = 0;
    for (i = 0; i < 2; i++) {
        SLOTS[i].tex = func_0027BA20(D_002EBAD0, &a);
        SLOTS[i].tex->unkF4 = 2;
        SLOTS[i].tex->unkF8 = 2;
        SLOTS[i].tex->unk11C = 1;
        SLOTS[i].tex->unk120 = 1;
        SLOTS[i].tex->unk10C = 3;
        SLOTS[i].smoke = func_0027BA20(D_002EBAE0, &b);
        SLOTS[i].smoke->unkF4 = 2;
        SLOTS[i].smoke->unkF8 = 2;
        SLOTS[i].smoke->unk11C = 4;
        SLOTS[i].smoke->unk120 = 5;
        SLOTS[i].smoke->unk10C = 3;
        func_00274660(D_0031BF64, SLOTS[i].tex, 8);
        func_00274660(D_0031BF64, SLOTS[i].smoke, 8);
    }
}
