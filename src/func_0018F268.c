#include "common.h"

void *func_0026DD50(s32, s32, s32);
void func_0018F1D8(void *, f32 *, f32 *, f32);
void func_0018F268(char *o)
{
    f32 size[2];
    f32 pos[2];
    if (*(s32 *)(o + 0x60) == 0 && (*(u16 *)(o + 0x10) & 0x200)) {
        void *n = func_0026DD50(0x3C, 1, 1);
        *(void **)(o + 0x60) = n;
        size[0] = size[1] = *(f32 *)(o + 0x38);
        pos[0] = *(f32 *)(o + 0x40);
        pos[1] = *(f32 *)(o + 0x48);
        func_0018F1D8(n, pos, size, 50.0f);
        *(u16 *)(o + 0x10) |= 0x2000;
    }
}
