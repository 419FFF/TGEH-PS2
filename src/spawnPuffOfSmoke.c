#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } S_30D308;
typedef struct { char pad0[0x2C]; s32 unk2C; } O_186ED0;
typedef struct { char pad0[0xE0]; s32 unkE0; } R_23F970;
extern char D_002EB8E8[];
extern S_30D308 D_0030D308[];
extern s32 D_0031BF64[];
R_23F970 *func_0023F970(s32);
void func_0024D288(void *, void *, s32);
void *func_0024DD18(char *);
void func_0024E0C8(void *, s32);
void func_00260138(s32);
void func_00260930(s32, void *);
void func_00274298(s32, s32);
void func_00274660(s32, s32, s32);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
void func_00275280(s32, void *);

S_30D308 *spawnPuffOfSmoke(O_186ED0 *arg0, s32 arg1) {
    f32 mtx[16];
    void *p;
    S_30D308 *e;
    u32 i;

    p = func_0024DD18(D_002EB8E8);
    if (p != 0) {
        func_0024E0C8(p, 1);
        func_0024D288(p, arg0, 0);
    }
    e = D_0030D308;
    for (i = 0; i < 4; i++, e++) {
        if (e->unk8 == 0) {
            func_00275280(arg0->unk2C, mtx);
            func_00274298(D_0031BF64[0], e->unk0);
            func_00274ED8(e->unk0, mtx, 0);
            func_002751D8(e->unk0);
            func_00274660(func_0023F970(arg0->unk2C)->unkE0, e->unk0, 8);
            func_00260930(e->unk4, arg0);
            func_00260138(e->unk4);
            e->unk8 = 1;
            e->unkC = arg1;
            return e;
        }
    }
    return 0;
}
