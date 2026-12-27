#include "common.h"

typedef struct { char pad[0x14]; f32 *v; } M2CA;
typedef struct { char pad[0x2C]; M2CA *m; } M50A;
typedef struct { char pad[0x50]; M50A *p; } O9A;

void func_001A9AE8(O9A *o, s32 flag) {
    f32 *v;
    if (flag) {
        o->p->m->v[0] = 1.0f;
        o->p->m->v[1] = 1.0f;
        o->p->m->v[2] = 1.0f;
        o->p->m->v[3] = 1.0f;
        return;
    }
    o->p->m->v[0] = 0.3f;
    o->p->m->v[1] = 1.0f;
    o->p->m->v[2] = 0;
    o->p->m->v[3] = 1.0f;
}

typedef struct { char p1[0x94]; f32 f94, f98, f9C, fA0; } SC2;
extern SC2 *D_002DAB1C[];

static inline void approach(f32 *cur, f32 *tgt) {
    if (*tgt == *cur) return;
    if (*tgt - *cur > 0.0f) {
        if (*cur > *tgt) *cur = *tgt;
    } else {
        if (*cur < *tgt) *cur = *tgt;
    }
}

void func_001C2520(void) {
    approach(&D_002DAB1C[0]->f94, &D_002DAB1C[0]->f9C);
    approach(&D_002DAB1C[0]->f98, &D_002DAB1C[0]->fA0);
}

typedef struct { s32 a, b, c; char *name; } Obj89;
extern u32 strlen(const char *);
extern s32 func_0027C500(const char *, const char *, unsigned long);
extern s32 func_002C7F60(const char *, const char *);
extern char D_002ED178[];

s32 func_001C89D8(char *str, Obj89 *obj) {
    u32 n = strlen(str);
    if (obj != 0) {
        if (func_0027C500(obj->name, str, n) == 0) {
            return func_002C7F60(obj->name + n, D_002ED178) == 0;
        }
    }
    return 0;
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
