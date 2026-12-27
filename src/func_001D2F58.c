#include "common.h"

typedef struct { u8 pad[0xE0]; s32 e0, e4, e8, ec; s32 padF0; void *owner; } T_1B94A8;
extern s32 D_0031A630;
T_1B94A8 *func_00273E00(s32, s32, s32);

static inline void set_1B94A8(T_1B94A8 *p, void *owner) {
    p->owner = owner;
    p->e4 = p->e0 = 1;
    p->e8 = p->ec = 0;
}

void func_001B94A8(s32 unused, u8 *arg1) {
    set_1B94A8(func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630, 0x530), arg1);
}

extern f32 *func_001C8248(void *, const char *, s32);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern char D_002ED140[];
extern char D_002ED150[];

s32 func_001C8D98(void *obj, u8 *node) {
    f32 *v;
    func_0028C990(node);
    v = func_001C8248(obj, D_002ED150, 0);
    if (v) {
        func_0028DF00(node, v[0] / 57.29578f, v[1] / 57.29578f, v[2] / 57.29578f);
        v = func_001C8248(obj, D_002ED140, 0);
        if (v) {
            *(f32 *)(node + 0x30) = v[0];
            *(f32 *)(node + 0x34) = v[1];
            *(f32 *)(node + 0x38) = v[2];
            return 1;
        }
    }
    return 0;
}

typedef struct N_1CDE70 { struct N_1CDE70 *next; s32 pad; s32 data; } N_1CDE70;
typedef struct { N_1CDE70 *head; u8 pad[0x30]; void *h; } O_1CDE70;
void func_001CE528(s32);
void func_0025A1C8(void *);

void func_001CDE70(O_1CDE70 *o) {
    N_1CDE70 *n;
    for (n = o->head; n; n = n->next) {
        func_001CE528(n->data);
    }
    if (o->h) {
        func_0025A1C8(o->h);
    }
}

typedef struct { u8 pad[0x358]; s32 a[4]; } G_1D2F58;
void func_001D2A58(s32);

void func_001D2F58(s32 arg0, s32 arg1) {
    ((G_1D2F58 *)D_00325A70)->a[arg0] = arg1;
    if (arg1 == 0) {
        func_001D2A58(1);
    }
}
