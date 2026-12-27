#include "common.h"

typedef struct { s32 pad0; s32 *a; s32 pad8; f32 *x; s32 pad10; f32 *y; s32 pad18; f32 *z; s32 pad20; f32 *ang; } A242E78;
extern s32 *func_0023FDE8(s32);
extern void func_002491F0(s32, s32 *, f32 *, f32, s32);
s32 func_00242E78(void *self, A242E78 *p) {
    f32 v[3];
    s32 *q;
    v[0] = *p->x / 57.2957763671875f;
    v[1] = *p->y / 57.2957763671875f;
    v[2] = *p->z / 57.2957763671875f;
    q = func_0023FDE8(*p->a);
    func_002491F0(*q, q, v, *p->ang / 57.2957763671875f, 1);
    return 1;
}

typedef struct { char pad[0x4DC]; f32 t; } S242248;
typedef struct { s32 pad; f32 *d; } A242248;
extern s32 func_00167420(S242248 *);
extern s32 func_001E8D30(void);
extern f32 D_0031BDAC[];
s32 func_00242248(S242248 *p, A242248 *a) {
    if (p->t == 0.0f) {
        p->t = D_0031BDAC[0] + *a->d;
    }
    if (func_001E8D30()) {
        p->t = D_0031BDAC[0] - 0.04f;
    }
    if (func_00167420(p) || p->t < D_0031BDAC[0]) {
        return 1;
    }
    return 0;
}

typedef struct N23EEB8 { struct O23EEB8 *obj; u16 pad4; u16 flags; s32 pad8; struct N23EEB8 *next; } N23EEB8;
typedef struct O23EEB8 { char pad[0x22]; u8 id; char pad2[5]; N23EEB8 *list; char pad3[0xA4]; u16 hidden:1; } O23EEB8;
extern void func_002729A0(O23EEB8 *, s32);
extern s32 D_0031BF20[];
extern s32 D_003413B8[];
void func_0023EEB8(O23EEB8 *p) {
    N23EEB8 *n;
    if (!p->hidden) {
        if (p->id == D_003413B8[0]) {
            if (D_0031BF20[0]) {
                func_002729A0(p, 1);
            } else {
                func_002729A0(p, 0);
            }
        }
        for (n = p->list; n != 0; n = n->next) {
            if (!(n->flags & 8)) {
                func_0023EEB8(n->obj);
            }
        }
    }
}

typedef struct { char pad[0x10]; u16 flags; } O23EE10;
extern void func_0023ECC8(s32);
extern void func_001C9370(O23EE10 *);
extern u32 D_00338978[];
extern s32 D_00338980[];
extern O23EE10 *D_00338810[];
extern O23EE10 *D_00338814[];
extern O23EE10 *D_00338818[];
void func_0023EE10(void) {
    u32 i;
    for (i = 0; i < D_00338978[0]; i++) {
        func_0023ECC8(D_00338980[i]);
    }
    if (!(D_00338810[0]->flags & 8)) {
        func_001C9370(D_00338810[0]);
        func_001C9370(D_00338814[0]);
        func_001C9370(D_00338818[0]);
    }
}
