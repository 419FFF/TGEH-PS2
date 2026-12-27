#include "common.h"

typedef struct { s32 max; s32 count; char *text; f32 x; f32 unk10; f32 width; } S_3386D8;
extern S_3386D8 D_003386D8;
void func_002C5558(void *, const void *, s32);
f32 func_0026ABA0(char *);
u32 func_00297ED0(f32, f32, f32, f32);
void func_0024F930(s8, s32, s32, u32, s32, s32);

static inline f32 absf(f32 x) { return x >= 0.0f ? x : -x; }

void func_00231638(s8 a, s32 b, s32 c, s32 unused, s32 e, s32 f)
{
    char buf[0x400];
    f32 v;

    if (D_003386D8.count <= 0) {
        D_003386D8.count = D_003386D8.max;
    }
    D_003386D8.count--;
    func_002C5558(buf, D_003386D8.text, D_003386D8.count);
    buf[D_003386D8.count] = 0;
    v = 1.0f - absf((320.0f - (D_003386D8.x + func_0026ABA0(buf))) / D_003386D8.width);
    if (v < 0.0f || v > 1.0f) {
        v = 0.0f;
    }
    v = 1.0f - v;
    v *= v;
    func_0024F930(a, b, c, func_00297ED0(1.0f, 1.0f, 1.0f, 1.0f - v), e, f);
}
