#include "common.h"

extern s32 D_003364CC;
extern s32 D_002DC078;
extern s32 D_002DC074;
extern s32 D_002DC010[];
extern s32 D_002F5680[][8];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void *func_002240D0(void *, void *, s32);
void func_002247A0(void *, void *, void *, s32);

static inline u32 rnd(void)
{
    u32 *s = D_00346208;
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *p = &s[i];
    u32 v = *p + s[j];
    *p = (v << 3) | (v >> 29);
    v = *p;
    if (--D_00346234 > 10)
        D_00346234 = 10;
    if (--D_00346238 > 10)
        D_00346238 = 10;
    return v;
}

void func_00224AF8(void *a, void *b)
{
    s32 row;
    s32 n;
    s32 r;
    u32 v;
    void *slot;

    if (!D_003364CC)
        row = D_002DC078 * 2;
    else if (D_002DC074 == D_002DC010[D_002DC078] - 1)
        row = D_002DC078 * 2;
    else
        row = D_002DC078 * 2 - 1;
    slot = 0;
    do {
retry:
        v = rnd();
        r = v % 100;
        for (n = 1; n < 8; n++) {
            r -= D_002F5680[row][n];
            if (r <= 0)
                break;
        }
    } while (0);
    if (n == 8)
        n = 1;
    slot = func_002240D0(a, b, n);
    if (!slot)
        goto retry;
    func_002247A0(a, b, slot, n);
}
