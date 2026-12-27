#include "common.h"

typedef struct { char pad[0x2C]; void *unk2C; } Obj22;
typedef struct {
    s32 unk0; s32 unk4; s32 unk8; char padC[0x260]; s32 unk26C; char pad270[0x10];
    s32 unk280; s32 unk284; s32 unk288; char pad28C[0x60]; f32 unk2EC; f32 *unk2F0;
    char pad2F4[0x2DC]; char unk5D0[0x40]; s32 unk610; s32 unk614; char pad618[8];
} State22;
extern State22 D_00337EC0;
extern s32 D_00320058;
extern s32 D_00337EB0;
extern char D_002F5D50[], D_002F5D58[], D_002F5D70[], D_002F5D80[], D_002F5D90[], D_002F5D98[], D_002F5DA8[], D_002F5DB8[];
Obj22 *func_001C8008(char *);
void *func_002C5700(void *, int, int);
s32 func_002518A8(char *);
s32 func_001C8758(s32, char *);
void func_0014DA68(void *, void *);
void func_00153EC8(void *, void *);
s32 func_001C8738(char *);
void func_001C90B8(s32);
void func_00275280(void *, void *);
f32 *func_001C8248(s32, char *, s32);

void func_0022DE20(void) {
    Obj22 *obj;

    obj = func_001C8008(D_002F5D50);
    func_002C5700(&D_00337EC0, 0, sizeof(D_00337EC0));
    D_00337EC0.unk4 = func_002518A8(D_002F5D58);
    D_00337EC0.unk26C = func_001C8758(D_00320058, D_002F5D70) + 4;
    D_00337EC0.unk0 = 0;
    func_0014DA68(obj, &D_00337EC0.unk8);
    D_00337EC0.unk8 = 0;
    func_00153EC8(obj, &D_00337EC0.unk8);
    D_00337EC0.unk284 = func_001C8738(D_002F5D80);
    D_00337EC0.unk288 = func_001C8738(D_002F5D90);
    D_00337EC0.unk280 = 0;
    D_00337EB0 = func_001C8738(D_002F5D98);
    func_001C90B8(D_00337EC0.unk284);
    func_001C90B8(D_00337EC0.unk288);
    func_00275280(obj->unk2C, D_00337EC0.unk5D0);
    D_00337EC0.unk610 = 0;
    D_00337EC0.unk2EC = *func_001C8248(D_00337EC0.unk284, D_002F5DA8, 0);
    D_00337EC0.unk2F0 = func_001C8248(D_00337EC0.unk284, D_002F5DB8, 0);
    D_00337EC0.unk614 = **(s32 **)((char *)obj->unk2C + 0x2C);
}
