#include "common.h"

void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
void func_002756A8(s32, s32);
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

typedef struct {
    s32 done;
    char pad4[0xA0];
    f32 base;
    f32 range;
    f32 value;
    char padB0[0xC];
    s32 sound;
} S113A08;

static inline u32 random32_113A08(void) {
    u32 x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}

static inline f32 bitsToFloat_113A08(u32 u) {
    union { u32 u; f32 f; } c;
    c.u = u;
    return c.f;
}

static inline f32 random01_113A08(void) {
    return bitsToFloat_113A08((random32_113A08() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00113A08(char *obj, s32 arg1) {
    S113A08 *p = *(S113A08 **)(obj + 0x110);

    if (arg1 == 0) {
        func_00274ED8(*(s32 *)(obj + 0x2C), (char *)p + 0x10, 1);
        func_002751D8(*(s32 *)(obj + 0x2C));
    }
    if (p->range > 0.0f) {
        if (p->sound) {
            func_002756A8(*(s32 *)(obj + 0x2C), 0);
        }
        p->value = p->base + p->range * random01_113A08();
        p->done = 0;
    } else if (p->base > 0.0f) {
        if (p->sound) {
            func_002756A8(*(s32 *)(obj + 0x2C), 0);
        }
        p->value = p->base;
        p->done = 0;
    } else {
        p->value = 0.0f;
        p->done = 1;
    }
}
