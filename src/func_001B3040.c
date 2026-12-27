#include "common.h"

extern s32 D_0031A630[];
extern char *D_0031A634[];
extern char *func_00273E00();
extern void func_001BF108(s32);
extern void func_00262468();
extern void func_0026E310(s32);
extern void func_00257368();
extern void func_00274058();
extern void func_0028C990();
extern void func_00274298();
extern void func_00274ED8();
extern void func_002751D8();
extern char *func_0023F970();
extern void func_00274660();
extern void func_00260930();
extern void func_00260138();

void func_001B94A8(int unused, char *arg1) {
    char *p = func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630[0], 0x530);
    *(char **)(p + 0xF4) = arg1;
    *(s32 *)(p + 0xE0) = 1;
    *(s32 *)(p + 0xE4) = 1;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
}

void func_001B9290(char *p) {
    D_0031A634[0] = p;
    if (*(s32 *)(p + 0x104)) {
        func_0026E310(*(s32 *)(p + 0x104));
        *(s32 *)(D_0031A634[0] + 0x104) = 0;
    }
    func_001BF108(*(s32 *)(D_0031A634[0] + 0xF8));
    func_0026E310(*(s32 *)(D_0031A634[0] + 0x514));
    func_0026E310(*(s32 *)(D_0031A634[0] + 0x518));
    if (*(char **)(D_0031A634[0] + 0x508)) {
        *(u16 *)(*(char **)(D_0031A634[0] + 0x508) + 0x2A) -= 1;
        func_00262468(*(char **)(D_0031A634[0] + 0x508));
        *(s32 *)(D_0031A634[0] + 0x508) = 0;
    }
}

typedef struct { void *unk0; void *unk4; char pad8[0xC]; } E_1B3898;
extern E_1B3898 D_00316CF0[];

void func_001B3898(void) {
    E_1B3898 *p = D_00316CF0;
    do {
        func_00257368(p->unk4);
        func_00274058(p->unk0);
        p++;
    } while ((int)p < (int)(D_00316CF0 + 5));
}

typedef struct { char pad0[0x2C]; s32 *unk2C; } O_1B3040;
typedef struct { O_1B3040 *unk0; void *unk4; void *unk8; } S_1B3040;
extern S_1B3040 D_00316CE0;

void func_001B3040(void *arg0, s32 arg1) {
    f32 matrix[16];

    func_0028C990(matrix);
    if (D_00316CE0.unk0->unk2C != 0) {
        func_00274298(D_00316CE0.unk0, *D_00316CE0.unk0->unk2C);
    }
    func_00274ED8(D_00316CE0.unk0, matrix, 0);
    func_002751D8(D_00316CE0.unk0);
    func_00274660(*(s32 *)(func_0023F970(*(s32 *)((char *)arg0 + 0x2C)) + 0xE0), D_00316CE0.unk0, 8);
    D_00316CE0.unk8 = arg0;
    func_00260930(D_00316CE0.unk4, arg1);
    func_00260138(D_00316CE0.unk4);
}
