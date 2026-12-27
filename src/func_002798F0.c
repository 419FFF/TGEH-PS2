#include "common.h"

extern f32 D_002DCF14;
void func_00275300(s32, s32 *);
void func_0028D5A8(f32 *, s32);
void func_0028D6C0(f32 *, f32 *);

static inline f32 absf_2798F0(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_002798F0(char *obj, f32 *plane, f32 *pos, f32 *extent) {
    f32 v[4];
    s32 rot;
    f32 *box = *(f32 **)(obj + 0x54);
    u32 i;
    f32 t;

    func_00275300(*(s32 *)box, &rot);
    extent[0] = 0.0f;
    extent[1] = 0.0f;
    extent[2] = 0.0f;
    for (i = 0; i < 8; i++) {
        if (i & 1) {
            v[0] = box[5];
        } else {
            v[0] = -box[5];
        }
        if (i & 2) {
            v[1] = box[6];
        } else {
            v[1] = -box[6];
        }
        if (i & 4) {
            v[2] = box[7];
        } else {
            v[2] = -box[7];
        }
        func_0028D5A8(v, rot);
        func_0028D6C0(v, plane);
        if (extent[0] < absf_2798F0(v[0])) {
            extent[0] = absf_2798F0(v[0]);
        }
        if (extent[1] < absf_2798F0(v[1])) {
            extent[1] = absf_2798F0(v[1]);
        }
    }
    t = (box[6] + box[3]) / -plane[9];
    extent[2] = t;
    t -= box[6] / -plane[9];
    pos[0] = *(f32 *)(obj + 0x58) + plane[8] * t;
    pos[1] = *(f32 *)(obj + 0x5C) + plane[9] * t;
    pos[2] = *(f32 *)(obj + 0x60) + plane[10] * t;
    extent[0] += D_002DCF14;
    extent[1] += D_002DCF14;
    extent[2] += D_002DCF14;
}
