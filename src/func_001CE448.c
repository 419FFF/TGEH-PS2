#include "common.h"

s32 func_001CE448(char *arg0) {
    s32 func_002571C0(s32);
    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0xc); i++) {
        s32 *e = (s32 *)(*(char **)(arg0 + 0x10) + i * 8);
        if (*e != 0) {
            return func_002571C0(*e);
        }
    }
    return 0;
}
