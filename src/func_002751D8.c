#include "common.h"

typedef unsigned int Q275 __attribute__((mode(TI)));
typedef struct { Q275 q[4]; } Mtx275;
extern void func_00274238(void *);

void func_002751D8(u8 *p) {
    if (p) {
        u8 *g = *(u8 **)(p + 0x2C);
        if (g) {
            int i = *(int *)(g + 0x18);
            *(Mtx275 *)((1 - i) * 64 + (u32)g + 0x20) = *(Mtx275 *)(i * 64 + (u32)g + 0x20);
        } else {
            int i = p[0x23];
            *(Mtx275 *)((1 - i) * 64 + (u32)p + 0x40) = *(Mtx275 *)(i * 64 + (u32)p + 0x40);
        }
        *(u16 *)(p + 0x20) |= 2;
        func_00274238(p);
    }
}
