#include "common.h"

extern u8 *func_0026DD50(u32, s32, s32);
extern void func_002C5558(void *, void *, u32);
extern void func_002C6488(void *, u32, u32, void *);
extern s32 func_002672A0(const void *, const void *);
extern void func_00267070(u8 *, s32, s32, s32);

u8 *func_002672B8(u16 *colors, u32 count) {
    u16 sorted[0x400];
    u16 values[0x400];
    u16 palette[0x400];
    u32 indices[0x100];
    u32 offsets[0x100];
    u8 *out;
    u16 alpha;
    u32 i;
    u32 next;
    u32 k;
    u32 n;
    u32 numColors;
    u32 bits;
    s32 sameAlpha;
    u16 *dst;
    u32 word;
    s32 shift;
    u32 *wp;
    u8 *p;
    u32 size;
    u16 v;

    out = func_0026DD50((count * 8) | 4, 1, 1);
    alpha = colors[3];

    for (i = 1; i < count; i++) {
        if (colors[i * 4 + 3] != alpha) {
            break;
        }
    }
    sameAlpha = (i == count);

    dst = values;
    for (i = 0; i < count; i++) {
        *dst++ = colors[i * 4 + 0];
        *dst++ = colors[i * 4 + 1];
        *dst++ = colors[i * 4 + 2];
        if (!sameAlpha) {
            *dst++ = colors[i * 4 + 3];
        }
    }

    n = sameAlpha ? count * 3 : count * 4;
    func_002C5558(sorted, values, n * 2);
    func_002C6488(sorted, n, 2, func_002672A0);

    palette[0] = sorted[0];
    numColors = 1;
    for (i = 1; i < n; i++) {
        if (palette[numColors - 1] + 15 < sorted[i]) {
            palette[numColors++] = sorted[i];
        }
    }

    bits = 0;
    if (numColors <= 2) {
        bits = 1;
    } else if (numColors <= 4) {
        bits = 2;
    } else if (numColors <= 16) {
        bits = 4;
    }

    if (bits) {
        wp = indices;
        word = 0;
        shift = 0;
        for (i = 0; i < n; i = next) {
            next = i + 1;
            v = values[i];
            for (k = 0; k < numColors; k++) {
                if (v >= palette[k] && v <= palette[k] + 15) {
                    break;
                }
            }
            word |= k << shift;
            shift += bits;
            if (shift == 32) {
                shift = 0;
                *wp++ = word;
                word = 0;
            }
        }
        if (shift) {
            *wp = word;
        }

        wp = offsets;
        word = 0;
        shift = 0;
        for (i = 0; i < n; i = next) {
            next = i + 1;
            v = values[i];
            for (k = 0; k < numColors; k++) {
                if (v >= palette[k] && v <= palette[k] + 15) {
                    break;
                }
            }
            word |= (v - palette[k]) << shift;
            shift += 4;
            if (shift == 32) {
                shift = 0;
                *wp++ = word;
                word = 0;
            }
        }
        if (shift) {
            *wp = word;
        }

        out[0] = count;
        out[1] = numColors;
        if (sameAlpha) {
            out[1] = numColors | 0x80;
        }
        p = out + 2;
        if (sameAlpha) {
            *(u16 *)p = alpha;
            p = out + 4;
        }
        func_002C5558(p, palette, numColors * 2);
        p += numColors * 2;
        if ((p - out) & 2) {
            p += 2;
        }
        size = ((n * bits + 31) >> 5) * 4;
        func_002C5558(p, indices, size);
        func_002C5558(p + size, offsets, ((n + 7) >> 3) * 4);
    } else {
        out[0] = count;
        out[1] = 0;
        func_002C5558(out + 2, colors, count * 8);
    }
    func_00267070(out, 0, 0, 0);
    return out;
}
