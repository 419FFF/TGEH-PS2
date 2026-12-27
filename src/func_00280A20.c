#include "common.h"

void func_002898C8(void *, u8 *, s32);

u32 func_00280A20(void *stream) {
    u8 b[4];
    func_002898C8(stream, b, 4);
    return b[0] | (b[1] << 8) | (b[2] << 16) | ((u32)b[3] << 24);
}
