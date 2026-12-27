#include "common.h"

s32 func_00275660(s32, char *, s32);
void func_002756A8(s32, s32);
extern char D_002E6240[];
extern char D_002E6248[];
extern char D_002E6250[];
extern char D_002E6260[];
extern char D_002E6270[];

void func_00122498(s32 arg0) {
    s32 r;
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6240, 0);
    if (r) func_002756A8(r, 0);
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6248, 0);
    if (r) func_002756A8(r, 0);
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6250, 0);
    if (r) func_002756A8(r, 0);
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6260, 0);
    if (r) func_002756A8(r, 0);
    r = func_00275660(*(s32 *)(arg0 + 0x2C), D_002E6270, 0);
    if (r) func_002756A8(r, 0);
}
