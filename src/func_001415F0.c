#include "common.h"

void func_00158CC8(void *, f32 *);
void func_0028C0A0(f32 *);

void func_001415F0(char *a, f32 *start, f32 *end, f32 *dir, s32 flag, f32 f0, f32 f1, f32 v) {
    f32 path[7];

    if (!flag) {
        path[0] = start[0];
        path[1] = start[2];
        path[2] = end[0];
        path[3] = end[2];
        if (dir[1] != 0.0f) {
            dir[1] = 0.0f;
            func_0028C0A0(dir);
        }
        path[5] = dir[0];
        path[6] = dir[2];
        path[4] = v;
        func_00158CC8(a, path);
        *(u8 *)(a + 0x78) = 1;
    }
    *(s32 *)(a + 0x7C) = 0;
    *(f32 *)(a + 0x84) = f0;
    *(f32 *)(a + 0x80) = v;
    *(f32 *)(a + 0x88) = f1 / f0;
}
