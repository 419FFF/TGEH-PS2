#include "common.h"

f32 func_001CE968(void *);
int func_001416C8(void *, void *, void *);

int func_0014D520(char *a, char *b)
{
    int ok = 1;
    u32 *range;

    if (*(u32 **)(b + 0x58) != 0) {
        f32 t;
        ok = 0;
        t = func_001CE968(a + 0x64);
        range = *(u32 **)(b + 0x58);
        if ((f32)range[0] < t && t < (f32)(*(u32 **)(b + 0x58))[1]) {
            ok = 1;
        }
    }
    if (ok && func_001416C8(b + 0xA4, b + 0x140, b + 0x160)) {
        return 1;
    }
    return 0;
}
