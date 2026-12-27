#include "common.h"

typedef int Q292 __attribute__((mode(TI)));
typedef struct { Q292 q[4]; } M292;
extern M292 D_00337AE0;
void func_00274ED8(s32, void *, s32);
void func_001A0500(f32);
void func_002292F8(void) {
    M292 *src = &D_00337AE0;
    char *base = (char *)src - 0x630;
    M292 m = *src;
    *(f32 *)((char *)&m + 0x34) += *(f32 *)(base + 0x620);
    func_00274ED8(*(s32 *)(*(char **)(base + 0x624) + 0x2C), &m, 0);
    func_001A0500(*(f32 *)(base + 0x620));
}
