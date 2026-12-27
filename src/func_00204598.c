#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } Obj204598;
typedef struct { char data[0x40]; } Pos204598;
typedef struct {
    Obj204598 *obj;
    char pad4[0x1C5C];
    s32 meshes[7];
    s32 pos[7];
    s32 visible[7];
    s32 mode;
    s32 unk1CB8;
    s32 unk1CBC;
    char pad1CC0[0x10];
    s32 unk1CD0;
} Game204598;
extern Game204598 D_0032AD40;
extern Pos204598 D_0032CAF0[7];
extern s32 D_002DB188;
extern char D_002F34D8[];
int func_002C6228(char *, const char *, ...);
s32 func_00275660(s32, char *, s32);
void func_002756A8(s32, s32);
void func_00275280(s32, Pos204598 *);

void func_00204598(void) {
    char name[64];
    s32 i;

    for (i = 0; i < 7; i++) {
        func_002C6228(name, D_002F34D8, i + 1);
        D_0032AD40.meshes[i] = func_00275660(D_0032AD40.obj->unk2C, name, 0);
        func_002756A8(D_0032AD40.meshes[i], 1);
        D_0032AD40.visible[i] = 1;
    }
    for (i = 0; i < 7; i++) {
        func_00275280(D_0032AD40.meshes[i], &D_0032CAF0[i]);
    }
    if (D_002DB188) {
        D_0032AD40.mode = 0;
    } else {
        D_0032AD40.mode = 2;
    }
    D_0032AD40.unk1CB8 = 0;
    D_0032AD40.unk1CBC = 0;
    D_0032AD40.unk1CD0 = 0;
}
