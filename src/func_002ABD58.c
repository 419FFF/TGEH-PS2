#include "common.h"

s32 func_002ABF80(long *);
long func_002D3C38(long, long);
typedef struct { long unk0; long unk8; long unk10; s32 unk18; } S_002ABD58;

s32 func_002ABD58(S_002ABD58 *p) {
    long now;

    if (p->unk18 == 0) {
        func_002ABF80(&now);
        p->unk10 += now - p->unk8;
        p->unk8 = now;
    }
    return func_002D3C38(p->unk10, p->unk0);
}
