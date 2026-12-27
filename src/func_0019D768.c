#include "common.h"

typedef struct {
    char name[0x90];
    s32 unk90, unk94; s32 pad98[4];
    s32 unkA8; s32 padAC[3];
    s32 unkB8, unkBC; s32 padC0[6];
    s32 unkD8, unkDC; s32 padE0;
    s32 unkE4; s32 padE8;
    s32 unkEC, unkF0;
} P_19D768;
typedef struct { char pad[0x14C]; s32 unk14C; } O_19D768;
typedef struct { O_19D768 *unk0; void *unk4; s32 unk8; s32 unkC; } S_19D768;
extern S_19D768 D_003109B0[];
extern s32 D_0031BF64[];
extern s32 D_002DA384[];
extern char D_002EC0F0[];
extern char D_002EC100[] __attribute__((aligned(8)));
extern char D_002EC118[];
extern void func_002C5700(void *, s32, s32);
extern O_19D768 *func_0027BA20(char *, P_19D768 *);
extern void *func_0025FEB0(char *, s32, O_19D768 *, s32);
extern void func_0027C420(O_19D768 *, void *);
extern void func_00260150(void *);
extern void func_00274660(s32, O_19D768 *, s32);

void func_0019D768(void) {
    P_19D768 s __attribute__((aligned(16)));
    u32 i;

    func_002C5700(&s, 0, sizeof(s));
    s.unk90 = 2;
    s.unkB8 = 4;
    s.unkBC = 5;
    s.unk94 = 2;
    s.unkA8 = 3;
    s.unkF0 = 10;
    s.unkE4 = 0x14;
    __builtin_memcpy(s.name, D_002EC100, 20);
    s.unkEC = 0x58;
    s.unkD8 = 0;
    s.unkDC = 0;
    for (i = 0; i < 3; i++) {
        D_003109B0[i].unk0 = func_0027BA20(D_002EC118, &s);
        D_003109B0[i].unk4 = func_0025FEB0(D_002EC0F0, 0x14, D_003109B0[i].unk0, D_003109B0[i].unk0->unk14C);
        func_0027C420(D_003109B0[i].unk0, D_003109B0[i].unk4);
        func_00260150(D_003109B0[i].unk4);
        D_003109B0[i].unk8 = 0;
        D_003109B0[i].unkC = 0;
        func_00274660(D_0031BF64[0], D_003109B0[i].unk0, 8);
    }
    D_002DA384[0] = 0;
}
