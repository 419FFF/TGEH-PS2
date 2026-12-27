#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } Obj_00208438;
typedef struct {
    Obj_00208438 *obj;
    s32 bank;
    s32 pad8;
    s32 aOn, aPlayed;
    char pad14[0x10C];
    s32 bOn, bPlayed;
    char pad128[0x1B94];
    s32 dOn, dPlayed;
    char padCC4[0x28];
    s32 cOn, cPlayed;
} S_D_0032AD40;
extern S_D_0032AD40 D_0032AD40;
extern char D_002F36E8[];
extern char D_002F3700[];
extern char D_002F3710[];
extern char D_002F3720[];
extern char D_002F3730[];
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);
s32 func_00275660(s32, char *, s32);
void func_002756A8(s32, s32);

void func_00208438(void) {
    if (D_0032AD40.aOn & (D_0032AD40.aPlayed ^ 1)) {
        D_0032AD40.aPlayed = 1;
        func_0024D2C0(func_0024DC88(D_0032AD40.bank, D_002F36E8), 0);
    }
    if (D_0032AD40.bOn & (D_0032AD40.bPlayed ^ 1)) {
        D_0032AD40.bPlayed = 1;
        func_0024D2C0(func_0024DC88(D_0032AD40.bank, D_002F36E8), 0);
    }
    if (D_0032AD40.cOn & (D_0032AD40.cPlayed ^ 1)) {
        D_0032AD40.cPlayed = 1;
        func_0024D2C0(func_0024DC88(D_0032AD40.bank, D_002F36E8), 0);
    }
    if (D_0032AD40.dOn & (D_0032AD40.dPlayed ^ 1)) {
        D_0032AD40.dPlayed = 1;
        func_0024D2C0(func_0024DC88(D_0032AD40.bank, D_002F36E8), 0);
    }
    func_002756A8(func_00275660(D_0032AD40.obj->unk2C, D_002F3700, 0), D_0032AD40.aOn);
    func_002756A8(func_00275660(D_0032AD40.obj->unk2C, D_002F3710, 0), D_0032AD40.bOn);
    func_002756A8(func_00275660(D_0032AD40.obj->unk2C, D_002F3720, 0), D_0032AD40.cOn);
    func_002756A8(func_00275660(D_0032AD40.obj->unk2C, D_002F3730, 0), D_0032AD40.dOn);
}
