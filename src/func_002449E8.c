#include "common.h"

extern s32 D_00343240, D_00339A78;
extern void func_00260150(void *);
s32 func_002449E8(void *unused, u8 **args)
{
    u8 *obj = *(u8 **)(args[0] + 0x2C);
    if (obj[0x22] == D_00343240) {
        u8 *child = *(u8 **)(obj + 0x158);
        if (child != NULL) {
            if (*(u16 *)child == D_00339A78)
                func_00260150(child);
            else
                *(s32 *)(child + 0x4C) = 0;
        }
    }
    return 1;
}
