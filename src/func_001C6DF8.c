#include "common.h"

typedef struct { int q[68]; } __attribute__((aligned(16))) B6DF8;
B6DF8 *func_001C6DF8(B6DF8 *p) {
    B6DF8 *func_0026DD50(int, int, int);
    void func_001C62F8(B6DF8 *);
    void *func_00275660(int, char *, int);
    void *func_002490E0(void *, int, float *, unsigned char, float);
    void func_002756A8(void *, int);
    extern char D_002ED0D8[], D_002ED0E8[];
    float local[3];
    B6DF8 *b = func_0026DD50(0x110, 1, 1);
    *b = *p;
    *((char *)b + 0x12) = 0;
    func_001C62F8(b);
    local[0] = 0; local[1] = 0; local[2] = 0;
    func_002490E0(func_00275660(b->q[11], D_002ED0D8, 0x18), 0, local, 1, 1000.0f);
    func_002756A8(func_00275660(b->q[11], D_002ED0E8, 0x18), 0);
    return b;
}
