#include "common.h"

extern s32 D_002DC7B0[];
extern s32 func_0024B0B0(void *, s32);
extern void func_0027B6C8(s32, s32);
extern s32 func_0027B798(s32);
typedef struct { char pad[0xB4]; u8 unkB4; char pad2[3]; s32 unkB8; } O_24D2F8;

void func_0024D2F8(O_24D2F8 *p, s32 flag) {
    if (D_002DC7B0[0] && p->unkB8 && !func_0024B0B0(p, 0x20) && !func_0024B0B0(p, 0x10) && p->unkB4) {
        if (flag) {
            if (func_0027B798(p->unkB8) == 2) {
                func_0027B6C8(p->unkB8, 1);
            }
        } else {
            if (func_0027B798(p->unkB8) == 1) {
                func_0027B6C8(p->unkB8, 0);
            }
        }
    }
}
