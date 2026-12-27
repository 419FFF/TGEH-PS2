#include "common.h"

#define ISNAME(c) ((u32)((c) - 'a') < 26 || (u32)((c) - 'A') < 26 || (u32)((c) - '0') < 10 \
    || (s8)(c) == '_' || (s8)(c) == '.' || (s8)(c) == '>' || (s8)(c) == '<' || (s8)(c) == '=' \
    || (s8)(c) == '-' || (s8)(c) == '+' || (s8)(c) == '*' || (s8)(c) == '!' || (s8)(c) == '/')

u8 *func_001DF5D0(u8 *src, u8 *out) {
    while (ISNAME(*src)) {
        if (out) {
            *out++ = *src;
            *out = 0;
        }
        src++;
    }
    return src;
}
