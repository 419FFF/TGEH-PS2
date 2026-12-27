#include "common.h"

void func_00113188(void *);
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);
void func_001130A8(void *);
void func_001A4198(s32, s32);
void func_001C8980(s32);
void func_001CDDD0(void *);
void func_0026CE30(void *);
extern void *D_002D9B74;
extern s32 D_002D9B78;
extern s32 D_002D9B7C;
extern s32 D_0031BF2C[];

void func_00116CE8(char *arg0) {
    char *s = *(char **)(arg0 + 0x110);

    func_00145970(D_0031BF2C[0], *(s32 *)(s + 0x6C));
    func_001CDCC8(*(s32 *)(s + 0x2C4));
    func_001CDCC8(*(s32 *)(s + 0x2C8));
    func_0026E310(s);
    if (--D_002D9B7C == 0) {
        func_0026E310(D_002D9B74);
        D_002D9B74 = 0;
        D_002D9B78 = 0;
    }
}

void func_001139D8(char *obj) {
    *(s32 *)(*(char **)(obj + 0x110) + 4) = 1;
    obj[0x14] = 0;
    func_00113188(obj);
}

void func_001134F8(char *arg0) {
    char *b = *(char **)(*(char **)(arg0 + 0x110) + 0xC0);
    char *p;
    u32 i;

    if (b != 0) {
        func_001130A8(arg0);
        if (--*(s32 *)(b + 0x2C) == 0) {
            p = b + 0x30;
            for (i = 0; i < 8; i++) {
                func_001A4198(*(s32 *)p, 1);
                func_001C8980(*(s32 *)p);
                func_001CDDD0(p + 4);
                p += 0x40;
            }
            func_0026CE30(b);
            func_0026E310(b);
        }
    }
}
