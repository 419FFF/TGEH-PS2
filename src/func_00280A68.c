#include "common.h"

void func_002898C8(void *, u8 *, s32);

u32 func_00280A68(void *stream) {
    u8 b[2];
    func_002898C8(stream, b, 2);
    return b[0] | (b[1] << 8);
}
