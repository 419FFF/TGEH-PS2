#include "common.h"

typedef struct { f32 x, y; } V2_272;
typedef struct { char p0[0xC]; s32 n; char p1[0x14]; V2_272 *a24; V2_272 *a28; char p2[8]; s32 count; s16 *data; } I272;
typedef struct { I272 *in; char p[0xA8]; s32 idx; } O272;

O272 *func_00272478(O272 *o) {
    O272 *p = o;
    p->in->count = 0;
    return p;
}

extern s32 func_002C6328(s32);

void func_00272488(O272 *o, s32 *v) {
    o->in->data[o->in->count] = func_002C6328(v[0]);
    o->in->data[o->in->count + 1] = func_002C6328(v[1]);
    o->in->data[o->in->count + 2] = func_002C6328(v[2]);
    o->in->count += 3;
}

extern void func_0026E540(void);
extern void func_0026E588(void);
extern void *func_0026DD50(s32, s32, s32);
extern long func_002C6308(s32);
extern f32 dptofp(long);

void func_002722C8(O272 *o, s32 *v) {
    if (o->idx == 0) {
        func_0026E540();
        o->in->a28 = func_0026DD50(o->in->n * 8, 1, 1);
        func_0026E588();
    }
    o->in->a28[o->idx].x = dptofp(func_002C6308(v[0]));
    o->in->a28[o->idx].y = dptofp(func_002C6308(v[1]));
}

void func_00272210(O272 *o, s32 *v) {
    if (o->idx == 0) {
        func_0026E540();
        o->in->a24 = func_0026DD50(o->in->n * 8, 1, 1);
        func_0026E588();
    }
    o->in->a24[o->idx].x = dptofp(func_002C6308(v[0]));
    o->in->a24[o->idx].y = dptofp(func_002C6308(v[1]));
}
