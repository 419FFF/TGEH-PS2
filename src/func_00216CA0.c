#include "common.h"

extern s32 D_002DAD80;
extern s32 D_002DAD84;
extern s32 D_002DAD88;

s32 func_001E8D30(void) {
    if ((D_002DAD80 != 0 || D_002DAD88 != 0) && D_002DAD84 < 0x14 && !(D_002DAD84 & 3)) {
        return 1;
    }
    return 0;
}

void func_001FDD18(f32 *v, f32 target, f32 step) {
    f32 cur = *v;
    if (cur > target) {
        cur -= step;
        *v = cur;
        if (cur < target) {
            *v = target;
        }
    } else if (cur < target) {
        cur += step;
        *v = cur;
        if (cur > target) {
            *v = target;
        }
    }
}

typedef struct {
    s8 id[4];
    s32 x4;
    s32 type;
    u8 pad[0x14];
} E216CA0;

extern u8 *D_003324D0;

E216CA0 *func_00216CA0(s8 *name) {
    E216CA0 *e = (E216CA0 *)(D_003324D0 + 0xE958);
    u32 i;
    for (i = 0; i < 50; i++, e++) {
        if (e->type == 1 && e->id[0] == name[0] && e->id[1] == name[1] && e->id[2] == name[2] && e->id[3] == name[3]) {
            return e;
        }
    }
    return NULL;
}

typedef struct N23B750 {
    struct O23B750 *obj;
    s32 pad[2];
    struct N23B750 *next;
} N23B750;

typedef struct O23B750 {
    u8 pad0[0x28];
    N23B750 *list;
    u8 pad2C[0xA4];
    u16 flags;
} O23B750;

void func_0023B750(O23B750 *o) {
    N23B750 *n;
    o->flags |= 1;
    for (n = o->list; n != NULL; n = n->next) {
        func_0023B750(n->obj);
    }
}
