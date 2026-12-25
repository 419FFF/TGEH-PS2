#include "common.h"

void func_001DF2D8(void *arg) {
    struct Ent {
        u16 unk0;
        u16 n;
        u32 *p;
    };
    struct Obj {
        u8 pad0[6];
        u16 count;
        u8 pad8[0x28 - 8];
        struct Ent *ents;
        s32 total;
        u32 *out;
    };
    u32 *func_0026DD50(s32, s32, s32);
    void func_0026E310(u32 *);
    struct Obj *o = arg;
    u32 i;
    u32 j;
    u32 k = 0;

    o->out = func_0026DD50(o->total << 2, 1, 1);
    for (i = 0; i < o->count; i++) {
        struct Ent *e = &o->ents[i];
        for (j = 0; j < e->n; j++) {
            o->out[k + j] = e->p[j];
        }
        func_0026E310(e->p);
        e->p = o->out + k;
        k += j;
    }
}
