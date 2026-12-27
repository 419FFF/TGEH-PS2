#include "common.h"

void func_00129430(void *, void *);
extern char D_003006A8[];
void func_00123BF8(void *, f32 *, void *, s32, f32);
void func_00122498(void *);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0012B548(char *a, char *b) {
    f32 v[4];

    func_00129430(a, b);
    copy3(v, (f32 *)(a + 0xF4));
    func_00123BF8(b, v, D_003006A8, 0, 0.5f);
    *(s32 *)(b + 0x3A8) = 0;
    if (*(s32 *)(b + 0x1B0)) {
        *(s32 *)(b + 0x1B0) = 0;
        *(s32 *)(b + 0x37C) = 1;
    } else {
        *(s32 *)(b + 0x37C) = 0;
    }
    if (*(s32 *)(b + 0x1B4)) {
        *(s32 *)(b + 0x1B4) = 0;
        *(s32 *)(b + 0x380) = 1;
    } else {
        *(s32 *)(b + 0x380) = 0;
    }
    func_00122498(a);
    *(s32 *)(b + 0x1C0) = 1;
    *(s32 *)(b + 0x1F0) = -1;
}
