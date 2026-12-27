#include "common.h"

typedef struct { char pad0[0x2C]; s32 *unk2C; } O_182F50;
typedef struct { O_182F50 *unk0; void *unk4; f32 unk8; } S_182F50;
extern S_182F50 D_0030D2A8[];
extern f32 D_0031BDAC[];
extern void func_00275280();
extern void func_0028C960();
extern void func_00274298();
extern void func_00274ED8();
extern void func_002751D8();
extern char *func_0023F970();
extern void func_00274660();
extern void func_00260138();

void func_00182F50(char *arg0) {
    f32 matrix[16];
    u32 i;

    for (i = 0; i < 8; i++) {
        if (D_0030D2A8[i].unk8 + 0.3f < D_0031BDAC[0]) {
            func_00275280(*(s32 *)(arg0 + 0x2C), matrix);
            func_0028C960(matrix);
            func_00274298(*D_0030D2A8[i].unk0->unk2C, D_0030D2A8[i].unk0);
            func_00274ED8(D_0030D2A8[i].unk0, matrix, 0);
            func_002751D8(D_0030D2A8[i].unk0);
            func_00274660(*(s32 *)(func_0023F970(*(s32 *)(arg0 + 0x2C)) + 0xE0), D_0030D2A8[i].unk0, 8);
            func_00260138(D_0030D2A8[i].unk4);
            D_0030D2A8[i].unk8 = D_0031BDAC[0];
            break;
        }
    }
}
