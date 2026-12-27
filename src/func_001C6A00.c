#include "common.h"

typedef struct { u8 pad0[0x12]; u8 unk12; u8 unk13; u8 pad14[0x18]; void *unk2C; u8 pad30[0xE0]; } __attribute__((aligned(16))) B6A00;

B6A00 *func_001C6A00(B6A00 *p) {
    B6A00 *func_0026DD50(int, int, int);
    void *func_001A3740(B6A00 *);
    int func_001C8248(B6A00 *, char *, int);
    void func_001C62F8(B6A00 *);
    void *func_00273E00(char *, int, int);
    void func_00102B58(B6A00 *, int);
    extern char D_002ECFC0[], D_002ED0D0[];
    extern int D_003413F8[];
    B6A00 *b = func_0026DD50(0x110, 1, 1);
    *b = *p;
    b->unk12 = 0;
    b->unk2C = func_001A3740(b);
    if (func_001C8248(b, D_002ECFC0, 0))
        func_001C62F8(b);
    if (b->unk2C == 0)
        b->unk2C = func_00273E00(D_002ED0D0, D_003413F8[0], 0xE0);
    switch (b->unk13) {
    case 0xE: func_00102B58(b, 5); break;
    case 0x10: func_00102B58(b, 6); break;
    case 0x3C: func_00102B58(b, 0x21); break;
    }
    return b;
}
