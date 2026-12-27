#include "common.h"

extern void func_001CE058(s32, s32, s32, s32, s32, s32);

void func_001CE8E0(s32 *p, s32 a, s32 b, s32 c, s32 d, s32 e)
{
    s32 x = p[6];
    if (!x) return;
    p[6] = p[7];
    p[7] = x;
    func_001CE058(p[6], a, b, c, d, e);
}
