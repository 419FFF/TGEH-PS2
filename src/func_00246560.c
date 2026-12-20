#include "common.h"

/* identical to func_002420C8 (matched), with its names changed by decompdecomp */
extern void func_00175308(f32);
extern void func_0015F420(s32, s32);
extern f32 func_001C5B70(void);
extern void func_0015F400(s32);

s32 func_00246560(void *a0, void *a1) {
    func_00175308(**(f32 **)((char *)a1 + 4));
    return 1;
}

s32 func_002420A0(void *a0, void *a1) {
    func_0015F420(*(s32 *)((char *)a1 + 4), *(s32 *)((char *)a1 + 0xC));
    return 1;
}

s32 func_002420F0(void *a0, void *a1) {
    **(f32 **)((char *)a1 + 4) = func_001C5B70() * **(f32 **)((char *)a1 + 0xC);
    return 1;
}

s32 func_00242080(void *a0, void *a1) {
    func_0015F400(*(s32 *)((char *)a1 + 4));
    return 1;
}
