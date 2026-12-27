#include "common.h"

typedef struct {
    char name[0x90];
    s32 unk90, unk94; s32 pad98[4];
    s32 unkA8; s32 padAC[3];
    s32 unkB8, unkBC; s32 padC0[6];
    s32 unkD8, unkDC; s32 padE0;
    s32 unkE4; s32 padE8;
    s32 unkEC, unkF0;
} P_1B2F10;
typedef struct { char pad[0x14C]; s32 unk14C; } O_1B2F10;
typedef struct { O_1B2F10 *unk0; void *unk4; } S_1B2F10;
extern S_1B2F10 D_00316CE0[];
extern s32 D_0031BF64[];
extern char D_002EC898[] __attribute__((aligned(8)));
extern char D_002EC8B0[];
extern char D_002EC888[];
extern void func_002C5700(void *, s32, s32);
extern O_1B2F10 *func_0027BA20(char *, P_1B2F10 *);
extern void *func_0025FEB0(char *, s32, O_1B2F10 *, s32);
extern void func_0027C420(O_1B2F10 *, void *);
extern void func_00260150(void *);
extern void func_00274660(s32, O_1B2F10 *, s32);

void func_001B2F10(void) {
    P_1B2F10 s __attribute__((aligned(16)));

    func_002C5700(&s, 0, sizeof(s));
    s.unk90 = 2;
    s.unkBC = 5;
    s.unk94 = 2;
    s.unkB8 = 4;
    s.unkA8 = 3;
    s.unkF0 = 10;
    s.unkE4 = 0x14;
    __builtin_memcpy(s.name, D_002EC898, 20);
    s.unkEC = 0x58;
    s.unkD8 = 0;
    s.unkDC = 0;
    D_00316CE0[0].unk0 = func_0027BA20(D_002EC8B0, &s);
    D_00316CE0[0].unk4 = func_0025FEB0(D_002EC888, 0x14, D_00316CE0[0].unk0, D_00316CE0[0].unk0->unk14C);
    func_0027C420(D_00316CE0[0].unk0, D_00316CE0[0].unk4);
    func_00260150(D_00316CE0[0].unk4);
    func_00274660(D_0031BF64[0], D_00316CE0[0].unk0, 8);
}
