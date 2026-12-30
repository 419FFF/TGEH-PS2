#include "common.h"

typedef struct { char pad[0x2C]; void *model; } Part_224;
extern Part_224 *func_001C8130(void *, const char *);
extern void func_001C8F70(Part_224 *);
extern void func_001C90B8(Part_224 *);
extern void func_002756A8(void *, s32);
extern char D_002F5210[], D_002F5218[], D_002F5220[], D_002F5228[];
extern s32 D_002DC078;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rnd(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    u32 t = v >> 29;
    u32 r;
    v <<= 3;
    r = v | t;
    *p = r;
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return r;
}

static inline f32 rndf(void) {
u32 v=rnd(); v &= 0x7FFFFF; v |= 0x3F800000; return *(float*)&v - 1.0f;
}

s32 func_002245D8(void *arg0) {
    Part_224 *parts[4];
    s32 shown = 0;
    s32 bit = 1;
    s32 i;

    parts[0] = func_001C8130(arg0, D_002F5210);
    parts[1] = func_001C8130(arg0, D_002F5218);
    parts[2] = func_001C8130(arg0, D_002F5220);
    parts[3] = func_001C8130(arg0, D_002F5228);
    for (i = 0; i != 4; i++) {
        if (parts[i]) {
            func_001C90B8(parts[i]);
            func_002756A8(parts[i]->model, 0);
            if (rndf() < D_002DC078 * 0.2f) {
                shown += bit;
                func_002756A8(parts[i]->model, 1);
                func_001C8F70(parts[i]);
            }
        }
        bit *= 2;
    }
    return shown;
}
