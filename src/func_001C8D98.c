#include "common.h"

typedef struct { u8 pad[0xE0]; s32 e0, e4, e8, ec; s32 padF0; void *owner; } T_1B94A8;
extern s32 D_0031A630;
long func_00273E00(s32, s32, s32);

void func_001B94A8(s32 unused, u8 *arg1) {
    T_1B94A8 *p = (T_1B94A8 *)func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630, 0x530);
    p->owner = arg1;
    p->e4 = p->e0 = 1;
    p->e8 = p->ec = 0;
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
        func_0028DF00(node, v[0] / 57.295776f, v[1] / 57.295776f, v[2] / 57.295776f);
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
