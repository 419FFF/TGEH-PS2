#include "common.h"

extern u8 D_002ED0A8[];
extern f32 *func_001C8248();
extern u8 *func_001C6518();
extern void func_00196580();
void *func_001C6958(u8 *a, u8 *b)
{
    f32 q[4];
    u8 *y;
    q[0] = func_001C8248(a, D_002ED0A8, 0)[0];
    q[1] = func_001C8248(a, D_002ED0A8, 0)[1];
    q[2] = func_001C8248(a, D_002ED0A8, 0)[2];
    *(s32 *)&q[3] = 0;
    y = func_001C6518(a);
    func_00196580(a, *(s32 *)(y + 0x2c), *(s32 *)(b + 0x2c), q);
    return y;
}
