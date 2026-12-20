#include "common.h"

/* identical to func_00243D48 (matched), with its names changed by decompdecomp */
extern void func_00221350(s32);
extern s32 func_002518A8(s32);
extern void func_00251A30(s32, s32, s32);
extern void func_0024DC50(s32, s32);

s32 func_00246940(void *a0, void *a1) {
    func_00221350((s32)**(f32 **)((char *)a1 + 4));
    return 1;
}

s32 func_00243BD0(void *a0, void *a1) {
    **(s32 **)((char *)a1 + 4) = 0;
    return 1;
}

s32 func_00243B80(void *a0, void *a1) {
    func_00251A30(func_002518A8(**(s32 **)((char *)a1 + 4)), *(s32 *)((char *)a1 + 8), (s32)**(f32 **)((char *)a1 + 0x14));
    return 1;
}

s32 func_00243B58(void *a0, void *a1) {
    func_0024DC50(*(s32 *)a1, *(s32 *)((char *)a1 + 0xC));
    return 1;
}
