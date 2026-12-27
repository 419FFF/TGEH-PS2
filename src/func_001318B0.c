#include "common.h"

typedef struct { u32 a; u32 b; f32 c; } Range_001318B0;
extern char D_002E6588[], D_002E7198[], D_002E71A8[];
f32 *func_001C8248(void *, char *, s32);
u8 *func_001C8808(void *, char *);
void func_001CE8E0(void *, s32, u32, s32, f32, f32);

static inline void copy3_001318B0(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_001318B0(u8 *obj, u8 *data) {
    Range_001318B0 *range;

    *(s32 *)(data + 0x348) = *func_001C8248(obj, D_002E7198, 0);
    range = (Range_001318B0 *)func_001C8248(obj, D_002E71A8, 0);
    *(Range_001318B0 **)(data + 0x344) = range;
    func_001CE8E0(obj + 0x64, 1, range->a, *(s32 *)(data + 0x348), range->c, 0.2f);
    *(s32 *)(data + 0x340) = 0;
    copy3_001318B0((f32 *)(data + 0x364), (f32 *)(obj + 0xF4));
    copy3_001318B0((f32 *)(data + 0x34C), (f32 *)(func_001C8808(obj, D_002E6588) + 0x54));
    copy3_001318B0((f32 *)(data + 0x358), (f32 *)(data + 0x34C));
    *(f32 *)(data + 0x350) *= 0.45f;
    *(f32 *)(data + 0x370) = range->a;
    *(f32 *)(data + 0x374) = range->b;
    *(f32 *)(data + 0x378) = *(f32 *)(obj + 0xEC);
}
