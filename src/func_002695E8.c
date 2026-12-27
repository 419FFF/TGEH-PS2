#include "common.h"

extern u32 strlen(const char *);
extern f32 D_002DCE54;
extern f32 D_002DCE68;
extern u8 *D_002DCE78;
extern s32 D_002DCE84;
extern s32 D_002DCE88;
extern char D_002FCAC1[];

static inline s32 up_2695E8(s32 x) {
    return (D_002FCAC1[x] & 2) ? x - 0x20 : x;
}

static inline f32 width_2695E8(s32 ch) {
    u8 *p = D_002DCE78;
    p += ch * 8;
    return (f32)*(u16 *)(p + 2);
}

static inline s32 pair_2695E8(u8 hi, u8 lo) {
    s32 low = lo & 0x7F;
    return (hi << 7) | low;
}

u8 *func_002695E8(u8 *s, u8 *out, f32 *width) {
    u32 len = strlen((char *)s);
    f32 cur = 0.0f;
    s32 lastSpace = -1;
    f32 spaceW = 0.0f;
    u32 i;

    *out = 0;
    for (i = 0; i < len; i++) {
        u8 c = s[i];
        u16 ch = c;
        if (c == 10)
            break;
        if (c == 13)
            continue;
        if (c == 1) {
            ch = pair_2695E8(s[i + 1] - 0x30, s[i + 2] - 0x30);
        } else if (D_002DCE88) {
            c = up_2695E8(c);
            ch = c;
        }
        if (D_002DCE84) {
            if (cur + width_2695E8(ch) > D_002DCE68) {
                if (lastSpace >= 0) {
                    i = lastSpace;
                    out[i] = 0;
                    *width = spaceW;
                    return s + i + 1;
                }
                *width = cur;
                return s + i;
            }
            if (c == 0x20) {
                lastSpace = i;
                spaceW = cur;
            }
        }
        if (c == 1) {
            out[i] = c;
            out[i + 1] = s[i + 1];
            out[i + 2] = s[i + 2];
            out[i + 3] = 0;
            i += 2;
        } else {
            out[i] = c;
            out[i + 1] = 0;
        }
        cur += width_2695E8(ch) * D_002DCE54;
    }
    *width = cur;
    if (i < len)
        return s + i + 1;
    return 0;
}
