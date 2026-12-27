#include "common.h"

extern s32 D_00342208[];
extern void func_0026CE08(void *, s32, s32), func_0026CE30(void *), func_0026E310(void *);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_00274238(void *), func_00273F20(s32, void *), func_00274958(s32);
extern void func_00274348(s32, s32, s32, s32, s32, s32, s32, s32);

void func_00274628(s32 a, s32 b, s32 c) {
    func_00274348(a, b, c, 0, c, 16, 0, 0);
}

void func_00274860(s32 p, s32 value) {
    s32 *obj = *(s32 **)(p + 0x2C);
    if (obj) {
        if (obj[4] != 0) {
            obj[4] = value;
            if (value == 0) {
                s32 *it;
                for (it = (s32 *)D_00342208[0]; it; it = (s32 *)it[0]) {
                    if (it[2] == p) {
                        func_0026CE30(it);
                        func_0026E310(it);
                        break;
                    }
                }
            }
        } else {
            obj[4] = value;
            func_0026CE08(D_00342208, func_0026DD50(0xC, 1, 1), p);
        }
    }
}

void func_00274908(void) {
    s32 *node;
    for (node = (s32 *)D_00342208[0]; node != 0; node = (s32 *)node[0]) {
        u8 *obj = (u8 *)node[2];
        *(u16 *)(obj + 0x20) |= 2;
        func_00274238(obj);
    }
}

typedef struct Link { s32 node; s32 f4; s32 f8; struct Link *next; } Link;
void func_00274298(s32 a, s32 b) {
    s32 i;
    func_00274958(a);
    func_00274958(b);
    for (i = 0; i < 4; i++) {
        Link *link = ((Link **)(a + 0x28))[i];
        while (link != 0) {
            Link *next = link->next;
            if (link->node == b) {
                func_00273F20(a, link);
            }
            link = next;
        }
    }
}
