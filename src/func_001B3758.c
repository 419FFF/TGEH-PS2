#include "common.h"

typedef struct {
    char name[0x90];
    s32 unk90, unk94; s32 pad98[4];
    s32 unkA8; s32 padAC[3];
    s32 unkB8, unkBC; s32 padC0[6];
    s32 unkD8, unkDC; s32 padE0;
    s32 unkE4; s32 padE8;
    s32 unkEC, unkF0;
} P_1B3758;
typedef struct { char pad[0x14C]; s32 unk14C; } O_1B3758;
typedef struct { O_1B3758 *unk0; void *unk4; s32 unk8; s32 unkC; s32 unk10; } S_1B3758;
extern S_1B3758 D_00316CF0[];
extern s32 D_0031BF64[];
extern s32 D_00316D80[];
extern s32 D_00316D84[];
extern char D_002EC8C0[];
extern char D_002EC8D0[] __attribute__((aligned(8)));
extern char D_002EC8E8[];
extern void func_002C5700(void *, s32, s32);
extern O_1B3758 *func_0027BA20(char *, P_1B3758 *);
extern void *func_0025FEB0(char *, s32, O_1B3758 *, s32);
extern void func_0027C420(O_1B3758 *, void *);
extern void func_00260150(void *);
extern void func_00274660(s32, O_1B3758 *, s32);

void func_001B3758(void) {
    P_1B3758 s __attribute__((aligned(16)));
    s32 i;

    func_002C5700(&s, 0, sizeof(s));
    s.unk90 = 2;
    s.unkB8 = 4;
    s.unkBC = 5;
    s.unk94 = 2;
    s.unkA8 = 3;
    s.unkF0 = 10;
    s.unkE4 = 8;
    __builtin_memcpy(s.name, D_002EC8D0, 17);
    s.unkEC = 0x58;
    s.unkD8 = 0;
    s.unkDC = 0;
    for (i = 0; i < 5; i++) {
        D_00316CF0[i].unk0 = func_0027BA20(D_002EC8E8, &s);
        D_00316CF0[i].unk4 = func_0025FEB0(D_002EC8C0, 8, D_00316CF0[i].unk0, D_00316CF0[i].unk0->unk14C);
        func_0027C420(D_00316CF0[i].unk0, D_00316CF0[i].unk4);
        func_00260150(D_00316CF0[i].unk4);
        func_00274660(D_0031BF64[0], D_00316CF0[i].unk0, 8);
        D_00316CF0[i].unkC = 0;
        D_00316CF0[i].unk10 = 0;
    }
    D_00316D84[0] = 0;
    D_00316D80[0] = 0;
}
