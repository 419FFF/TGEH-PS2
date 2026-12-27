#include "common.h"

extern f32 func_001CE368(s32);
extern void func_001CE058(s32);
extern s32 func_0027C4A0(s32, s32);
extern f32 func_001BD990(f32);
extern void func_0028C990(void *);

f32 func_001CE968(char *a)
{
    s32 p = *(s32 *)(a + 0x18);
    if (p) {
        return func_001CE368(p);
    }
    return 0.0f;
}

void func_001CE8E0(char *p)
{
    s32 x = *(s32 *)(p + 0x18);
    if (x) {
        s32 y = *(s32 *)(p + 0x1C);
        *(s32 *)(p + 0x1C) = x;
        *(s32 *)(p + 0x18) = y;
        func_001CE058(y);
    }
}

s32 func_001CE800(void **list, s32 name)
{
    void **node = *list;
    if (node) {
        do {
            s32 object = *(s32 *)((char *)node + 8);
            if (!func_0027C4A0(object + 0x1C, name)) {
                return object;
            }
            node = *node;
        } while (node);
    }
    return 0;
}

void func_001CEC48(char *a)
{
    f32 s;

    s = func_001BD990(*(f32 *)(a + 0x60) * 3.14159f * 2.0f);
    func_0028C990(a + 0x20);
    s *= 0.2f;
    *(f32 *)(a + 0x34) = 0.9f - s;
    s += 0.9f;
    *(f32 *)(a + 0x48) = s;
    *(f32 *)(a + 0x20) = s;
}
