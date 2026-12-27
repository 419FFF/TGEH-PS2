#include "common.h"

u8 *func_0023FCD0(char *);

s32 func_0016CA50(const char *src) {
    char name[128];
    char *out = name;

    while (*src && *src != '_') {
        *out++ = *src++;
    }
    *out = 0;
    return *(s32 *)(func_0023FCD0(name) + 0xE0);
}
