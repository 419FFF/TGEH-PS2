#include "common.h"

void func_00260138();
void func_001A5B68(void *a0, char *a1) {
    *(s32 *)(a1 + 0x11C) = 1;
    *(s32 *)(a1 + 0x13C) = 6;
    *(s32 *)(a1 + 0x120) = 1;
    func_00260138();
}
