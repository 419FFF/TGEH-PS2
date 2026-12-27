#include "common.h"

typedef struct {
    char name[0x80];
    s32 i80[4]; s32 i90[2]; char p98[0x10]; s32 iA8[4]; s32 iB8[2]; s32 iC0; char pC4[0x10]; s32 iD4; s32 iD8; s32 iDC;
    char pE0[4]; s32 iE4; char pE8[4]; s32 iEC; s32 iF0;
} __attribute__((aligned(16))) Desc19A;
typedef struct { char p[0x14C]; s32 unk14C; } Tex19A;
typedef struct { Tex19A *tex; s32 sys; s32 unk8; s32 unkC; } Slot19A;
extern Slot19A D_0030E788[];
extern s32 D_0031BF64[];
extern s32 D_002DA378[];
extern char D_002EBDD0[], D_002EBDD8[];
void *func_002C5700(void *, s32, u32);
char *strcpy(char *, const char *);
Tex19A *func_0027BA20(const char *, void *);
s32 func_0025FEB0(const char *, s32, Tex19A *, s32);
void func_0027C420(Tex19A *, s32);
void func_00260150(s32);
void func_00274660(s32, Tex19A *, s32);

void func_0019A8F0(void) {
    Desc19A d;
    u32 i;

    for (i = 0; i < 5; i++) {
        func_002C5700(&d, 0, 0xF4);
        d.iF0 = 10;
        d.iE4 = 30;
        strcpy(d.name, "sprites/star3.tga");
        d.iEC = 0x58;
        d.iB8[0] = 1;
        d.iB8[1] = 1;
        d.i90[0] = 2;
        d.i90[1] = 2;
        d.i80[0] = 0;
        d.i80[1] = 0;
        d.i80[2] = 0;
        d.i80[3] = 0;
        d.iA8[0] = 3;
        d.iA8[1] = 3;
        d.iA8[2] = 3;
        d.iA8[3] = 3;
        d.iC0 = 0;
        d.iD8 = 0;
        d.iD4 = 0;
        d.iDC = 0;
        D_0030E788[i].tex = func_0027BA20(D_002EBDD0, &d);
        D_0030E788[i].sys = func_0025FEB0(D_002EBDD8, 30, D_0030E788[i].tex, D_0030E788[i].tex->unk14C);
        func_0027C420(D_0030E788[i].tex, D_0030E788[i].sys);
        func_00260150(D_0030E788[i].sys);
        D_0030E788[i].unk8 = 1;
        D_0030E788[i].unkC = 0;
        func_00274660(D_0031BF64[0], D_0030E788[i].tex, 8);
    }
    D_002DA378[0] = 1;
}
