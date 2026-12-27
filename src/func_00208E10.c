#include "common.h"

typedef struct { char pad[0x2C]; void *unk2C; } Obj208;
typedef struct {
    Obj208 *cube;
    Obj208 *cubeLOD;
    char pad8[8];
    s32 unk10;
    char pad14[0x124 - 0x14];
    s32 unk124;
    char pad128[0x1C40 - 0x128];
    s32 unk1C40;
    char pad1C44[0x1CC0 - 0x1C44];
    s32 unk1CC0;
    s32 unk1CC4;
    s32 unk1CC8;
    char pad1CCC[0x1CE4 - 0x1CCC];
    f32 unk1CE4;
    char pad1CE8[8];
    s32 unk1CF0;
    char pad1CF4[0x1D28 - 0x1CF4];
    s32 unk1D28;
    char pad1D2C[0x1D90 - 0x1D2C];
} Game208;
extern Game208 D_0032AD40;
extern s32 D_002DB184[], D_002DB188[], D_002DB18C[], D_002DB190[], D_002DB194[], D_002DB1A0[], D_002DB1C8[];
extern f32 D_002DB1A4[], D_002DB1CC[];
extern f32 D_002DB238[], D_002DB258[], D_002DB278[], D_002DB298[];
extern s32 D_002DB318[2][11][11], D_002DB6E0[2][11][11];
extern s32 D_0032CCC0[], D_0032CCC4[];
extern char *D_00320058[];
extern char D_002F36A8[], D_002F37A0[], D_002F37B0[];

void func_00208E10(void) {
    void func_002C5700(void *, int, int);
    Obj208 *func_001C8008(char *);
    void func_0028C990(f32 *);
    void func_00274ED8(void *, f32 *, int);
    void func_002751D8(void *);
    void func_00205F88(void);
    void func_00207260(void);
    void func_00204598(void);
    void func_002042D0(void);
    void func_00205C80(void);
    void func_00204398(void);
    f32 *func_001C8248(char *, char *, int);
    f32 mtx[16] __attribute__((aligned(16)));
    f32 *p;
    int i, j, k;

    func_002C5700(&D_0032AD40, 0, 0x1D90);
    D_0032AD40.cube = func_001C8008(D_002F37A0);
    D_0032AD40.cubeLOD = func_001C8008(D_002F37B0);
    D_002DB1C8[0] = 4;
    D_002DB1CC[0] = 1.0f;
    D_002DB1A4[0] = 1.0f;
    D_0032AD40.unk1C40 = 1;
    D_0032CCC0[0] = 0;
    D_0032CCC4[0] = 0;
    D_0032AD40.unk1D28 = 0;
    func_0028C990(mtx);
    func_00274ED8(D_0032AD40.cube->unk2C, mtx, 1);
    func_002751D8(D_0032AD40.cube->unk2C);
    D_0032AD40.unk10 = 0;
    D_0032AD40.unk124 = 0;
    D_0032AD40.unk1CF0 = 0;
    D_0032AD40.unk1CC0 = 0;
    for (i = 0; i < 7; i++) {
        D_002DB278[i] = D_002DB238[i];
        D_002DB298[i] = D_002DB258[i];
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            for (k = 0; k < 11; k++) {
                D_002DB318[i][j][k] = D_002DB6E0[i][j][k];
            }
        }
    }
    D_0032AD40.unk1CC8 = -1;
    D_002DB1A0[0] = 0;
    D_002DB194[0] = 0;
    D_002DB184[0] = 0;
    D_002DB188[0] = 0;
    D_002DB18C[0] = 0;
    D_002DB190[0] = 0;
    func_00205F88();
    func_00207260();
    func_00204598();
    func_002042D0();
    p = func_001C8248(D_00320058[0], D_002F36A8, 0);
    if (p != 0) {
        u32 flags = *p;
        u8 second = ((int)flags >> 1) & 1;
        int third = (int)flags >> 3;
        third &= 1;
        if (second) func_00205C80();
        if (third) D_0032AD40.unk1CE4 = 0.99f;
        func_00204398();
    }
}
