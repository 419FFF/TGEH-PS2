#include "common.h"

extern s32 D_003017C0[], D_003017CC, D_0031BF2C;
void func_00102148(void *);
void func_0013E7A0(void *, void *);
void func_00145970(s32, s32);
void func_0026E310(void *);
void func_0013FDE8(u8 *obj) {
    u8 *st = *(u8 **)(obj + 0x110);
    s32 i;
    if (*(void **)(st + 0x268) != 0) {
        func_0013E7A0(*(void **)(st + 0x268), obj);
    }
    if (*(void **)(st + 0x26C) != 0) {
        func_0013E7A0(obj, *(void **)(st + 0x26C));
    }
    func_00145970(D_0031BF2C, *(s32 *)(st + 0x6C));
    func_0026E310(st);
    func_00102148(obj);
    for (i = 0; i < 3; i++) {
        if (D_003017C0[i] == (s32)obj) {
            D_003017C0[i] = D_003017C0[--D_003017CC];
            break;
        }
    }
}
