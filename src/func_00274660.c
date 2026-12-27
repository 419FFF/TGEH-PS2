#include "common.h"

extern s32 D_003436F8[];
void func_00274238(u8 *);
void func_00274348(u8 *, u8 *, s32, s32, s32, s32, void *, void *);
void func_00274958(u8 *);
void func_0028D390(void *, void *, void *);
typedef struct { f32 m[4][4]; } M4;

void func_00274660(u8 *a, u8 *b, s32 c) {
    M4 m1;
    M4 m2;
    s32 i, j;

    func_00274958(b);
    func_00274958(a);
    i = b[0x23];
    j = a[0x23];
    func_0028D390(&m1, b + 0x40 + i * 0x40, a + 0x40 + j * 0x40);
    if (*(s32 *)(b + 0xD4) == D_003436F8[0]) i = 1 - i;
    if (*(s32 *)(a + 0xD4) == D_003436F8[0]) j = 1 - j;
    func_0028D390(&m2, b + 0x40 + i * 0x40, a + 0x40 + j * 0x40);
    func_00274348(a, b, 0, c, 1, c, &m1, &m2);
    *(u16 *)(b + 0x20) |= 2;
    func_00274238(b);
}
