#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_223D80;
typedef struct {
    u8 pad0[0x10];
    void *unk10;
    u8 pad14[4];
    f32 unk18;
    u8 pad1C[8];
    u8 unk24;
    u8 unk25;
    u8 pad26[2];
    s32 unk28;
} Sub_223D80;
typedef struct {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x120];
    Sub_223D80 sub;
} Obj_223D80;
extern Obj_223D80 *D_003364EC;
void func_001C8F70(void *);
void func_001C90B8(void *);
void func_00274ED8(void *, void *, s32);
void func_00275280(void *, void *);
#define PLAYER_223D80 ((Obj_223D80 *)D_0031BEB4.unk0)

void func_00223D80(void) {
    Sub_223D80 *p = &PLAYER_223D80->sub;
    s32 flag = p->unk25;

    if (flag == 0) {
        Mtx_223D80 b;
        Mtx_223D80 a;

        p->unk24 = 1;
        func_001C8F70(D_003364EC);
        func_00275280(PLAYER_223D80->unk2C, &a);
        func_00275280(D_003364EC->unk2C, &b);
        b.m[3][0] = a.m[3][0];
        b.m[3][1] = a.m[3][1];
        b.m[3][2] = a.m[3][2] + 100.0f;
        func_00274ED8(D_003364EC->unk2C, &b, 0);
        p->unk28 = flag;
        p->unk18 = 1.0f;
        p->unk10 = D_003364EC;
        func_001C90B8(D_003364EC);
        do {
        } while (0);
    }
}
