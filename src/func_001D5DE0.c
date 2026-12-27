#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } Obj_1D5DE0;
extern char D_002EDBD0[], D_002EDBD8[], D_002EDBE8[], D_002EDBF8[], D_002EDC08[], D_002EDC18[];
extern char D_002EDC28[], D_002EDC38[], D_002EDC48[], D_002EDC58[], D_002EDC68[], D_002EDC78[];
extern s32 D_00326DD0[];
extern s32 D_00326DE4[];
void func_0023DE48(char *, char *);
Obj_1D5DE0 *func_001C8008(char *);
void func_001C90B8(Obj_1D5DE0 *);
s32 func_00275660(s32, char *, s32);

void func_001D5DE0(void) {
    func_0023DE48(D_002EDBD0, D_002EDBD8);
    func_0023DE48(D_002EDBD0, D_002EDBE8);
    func_0023DE48(D_002EDBD0, D_002EDBF8);
    func_001C90B8(func_001C8008(D_002EDC08));
    func_001C90B8(func_001C8008(D_002EDC18));
    D_00326DE4[0] = func_001C8008(D_002EDC28)->unk2C;
    D_00326DD0[0] = func_00275660(D_00326DE4[0], D_002EDC38, 0);
    D_00326DD0[1] = func_00275660(D_00326DE4[0], D_002EDC48, 0);
    D_00326DD0[2] = func_00275660(D_00326DE4[0], D_002EDC58, 0);
    D_00326DD0[3] = func_00275660(D_00326DE4[0], D_002EDC68, 0);
    D_00326DD0[4] = func_00275660(D_00326DE4[0], D_002EDC78, 0);
}
