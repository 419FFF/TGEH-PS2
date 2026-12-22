#include "common.h"

void *func_00257300(s32 arg0, int arg1) {
    void *func_0026DD50(int, int, int);
    void func_0026CE08(void *, void *, void *);
    unsigned char *p = (unsigned char *)func_0026DD50(arg1, 1, 1);
    *(short *)p = arg0;
    *(void **)(p + 4) = p + 0x10;
    *(void **)(p + 0x14) = p + 4;
    *(void **)(p + 0x28) = p;
    func_0026CE08(p + 4, p + 0x1c, p + 0x1c);
    return p;
}
