#include "common.h"

extern u8 D_003017B0;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void func_001B02C0(void *);

static inline u32 rnd_122(void) {
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *s = &D_00346208[i];
    u32 v = *s + D_00346208[j];
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

void func_001222D8(s32 unused, void *arg1) {
    if (D_003017B0 == 0) {
        D_003017B0 = rnd_122() % 5 + 10;
        func_001B02C0(arg1);
    }
    D_003017B0--;
}
