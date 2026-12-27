#include "common.h"

typedef struct {
    unsigned long buf;
    u8 *pad8;
    u8 *ptr;
    u32 count;
    s32 pad14;
    long total;
    u8 *start;
    u8 *end;
} BitStream_2BAF78;

long func_002BAF78(BitStream_2BAF78 *bs, s32 n) {
    s32 qa = 0, qb = 1, qc = 2;

    bs->buf <<= n;
    bs->count -= n;
    while (bs->count <= 0x38) {
        bs->buf |= (unsigned long)*bs->ptr++ << (0x38 - bs->count);
        if (bs->ptr >= bs->end) {
            bs->ptr = bs->start;
        }
        bs->count += 8;
        qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
    }
    bs->total = bs->total + n;
    return bs->total;
}
