#include "common.h"

extern s32 D_0032EC70[];

s32 func_00211278(s32 key) {
    int i;
    char *p = (char *)D_0032EC70;
    for (i = 0; i < 16; i++, p += 0x40) {
        if (key == *(s32 *)(p + 0x720)) return *(s8 *)(p + 0x724);
    }
    return -1;
}

s32 func_002112B0(char *o, s32 a, s32 b) {
    f32 *var_2;
    f32 var_f1;
    char *t3;
    s32 *t7;
    s32 *t32;
    s32 t5, t6;
    t3 = o + 0xE4;
    *(s32 *)(o + 0xE0) = 1;
    t5 = a * 8;
    t7 = (s32 *)(t3 + t5);
    if (*t7 != 0) {
        var_2 = (f32 *)(o + 0xE8 + t5);
        var_f1 = *var_2;
        if (!(var_f1 > 0.0f)) { *t7 = 0; return 1; }
        goto blk;
    }
    t6 = b * 8;
    t32 = (s32 *)(t3 + t6);
    if (*t32 != 0) {
        var_2 = (f32 *)(o + 0xE8 + t6);
        var_f1 = *var_2;
        if (!(var_f1 > 0.0f)) { *t32 = 0; return 1; }
blk:
        *var_2 = var_f1 - 1.0f;
        return 0;
    }
    return 0;
}
