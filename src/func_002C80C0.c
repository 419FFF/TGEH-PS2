#include "common.h"

typedef struct {
    unsigned long buf;
    u8 *pad8;
    u8 *ptr;
    s32 count;
    s32 pad14;
    long total;
    u8 *start;
    u8 *end;
} BitStream_2BAF78;

long func_002BAF78(BitStream_2BAF78 *bs, s32 n) {
    bs->buf <<= n;
    bs->count -= n;
    while (bs->count <= 0x38) {
        bs->buf |= (unsigned long)*bs->ptr++ << (0x38 - bs->count);
        if (bs->ptr >= bs->end) {
            bs->ptr = bs->start;
        }
        bs->count += 8;
    }
    return bs->total += n;
}

typedef unsigned int u128_t __attribute__((mode(TI)));

void *func_002C5558(void *dst, const void *src, u32 len) {
    char *d = dst;
    const char *s = src;

    if (len >= 0x20 && !(((u32)s | (u32)d) & 0xF)) {
        u128_t *ad = (u128_t *)d;
        u128_t *as = (u128_t *)s;
        while (len >= 0x20) {
            *ad++ = *as++;
            *ad++ = *as++;
            len -= 0x20;
        }
        while (len >= 8) {
            *(*(unsigned long **)&ad)++ = *(*(unsigned long **)&as)++;
            len -= 8;
        }
        d = (char *)ad;
        s = (const char *)as;
    }
    while (len--) {
        *d++ = *s++;
    }
    return dst;
}

char *func_002C80C0(s32 number, char *buf, s32 radix) {
    extern char D_002E2038[];
    char *func_002C8048(char *);
    s32 negative = number < 0;
    u32 value = number;
    s32 i;
    if (negative && radix == 10) value = -value;
    i = 0;
    do {
        buf[i++] = D_002E2038[value % radix];
        value /= radix;
    } while (value);
    if (negative) buf[i++] = '-';
    buf[i] = 0;
    return func_002C8048(buf);
}
