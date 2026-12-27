#include "common.h"

typedef struct { void *model; void *unk4; s32 pad8[2]; s32 active; s32 unk14; } Entry189A78;
extern Entry189A78 D_0030D368[];
extern void *D_0031BF64;
extern void func_00274298(void *, void *);
extern void func_0028C990(f32 (*)[4]);
extern void func_00274ED8(void *, f32 (*)[4], s32);
extern void func_002751D8(void *);
extern void func_00274768(void *, void *, s32);
extern void func_00260138(void *);

Entry189A78 *func_00189A78(void *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < 2; i++) {
        if (D_0030D368[i].active == 0) {
            f32 mtx[4][4];

            func_00274298(D_0031BF64, D_0030D368[i].model);
            func_0028C990(mtx);
            func_00274ED8(D_0030D368[i].model, mtx, 0);
            func_002751D8(D_0030D368[i].model);
            func_00274768(arg0, D_0030D368[i].model, 8);
            func_002751D8(D_0030D368[i].model);
            func_00260138(D_0030D368[i].unk4);
            D_0030D368[i].active = 1;
            D_0030D368[i].unk14 = arg1;
            return &D_0030D368[i];
        }
    }
    return NULL;
}
