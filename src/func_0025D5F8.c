#include "common.h"

typedef struct { s32 i0; s32 i1; f32 f0; f32 f1; } W5D5F8;
typedef struct { char p0[0x2A]; u16 refs; } R5D5F8;
typedef struct { char p0[0x30]; R5D5F8 *res; } O5D5F8;
typedef struct { u32 count; s32 anim; f32 **rows; } I5D5F8;
typedef struct { char p0[8]; O5D5F8 *owner; } H5D5F8;
typedef struct { char p0[4]; H5D5F8 *h; } A5D5F8;
typedef struct { char p0[0xF8]; f32 *out; } B5D5F8;
I5D5F8 *func_00262A00(R5D5F8 *, s32);
void func_00256E38(O5D5F8 *, s32, W5D5F8 *);

s32 func_0025D5F8(A5D5F8 *a, B5D5F8 *b) {
    W5D5F8 w;
    O5D5F8 *owner = a->h->owner;
    I5D5F8 *item = func_00262A00(owner->res, 0);
    u32 i;

    if (item == 0) {
        return 0;
    }
    if (item->anim == 0) {
        owner->res->refs--;
        return 0;
    }
    func_00256E38(owner, item->anim, &w);
    for (i = 0; i < item->count; i++) {
        b->out[i] = item->rows[w.i0][i] * w.f0 + item->rows[w.i1][i] * w.f1;
    }
    owner->res->refs--;
    return 1;
}
