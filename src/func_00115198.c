#include "common.h"

/* identical to func_0010BBF8 (matched), with its names changed by decompdecomp */
extern s32 D_0031BF2C[];
extern void func_00145970(s32, s32);
extern void func_0026E310(void *);
extern void func_0010C650();
extern void func_001A4198(s32, s32);
extern void func_001C8980(s32);
extern void func_001CDDD0(void *);
extern void func_0026CE30(void *);
extern void *func_0026DD50(int, int, int);
extern void func_001C62F8(void *);
extern void func_00102B58(void *, int);
typedef struct { char b[0x110]; } __attribute__((aligned(16))) B110;

void func_00115198(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0xC));
    func_0026E310(p);
}

void func_0010A548(void *arg0) {
    func_00145970(D_0031BF2C[0], *(s32 *)(*(char **)((char *)arg0 + 0x110) + 0xE8));
    func_0026E310(*(void **)((char *)arg0 + 0x110));
}

void func_0010CAD8(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x114);
    u32 i;
    char *a;
    char *b;
    func_0010C650();
    *(u16 *)(p + 0x2C) -= 1;
    if (*(u16 *)(p + 0x2C) == 0) {
        i = 0;
        if (*(u16 *)(p + 0x2E) != 0) {
            b = p + 0x34;
            a = p + 0x30;
            do {
                i++;
                func_001A4198(*(s32 *)a, 1);
                func_001C8980(*(s32 *)a);
                a += 0x40;
                func_001CDDD0(b);
                b += 0x40;
            } while (i < *(u16 *)(p + 0x2E));
        }
        func_0026CE30(p);
        func_0026E310(p);
    }
}

void *func_0010A588(void *p) {
    char *b = func_0026DD50(0x160, 1, 1);
    *(B110 *)b = *(B110 *)p;
    b[0x12] = 0xC;
    func_001C62F8(b);
    func_00102B58(b, 0x28);
    return b;
}
