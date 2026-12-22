#include "common.h"

void func_00268900(s32 *o, char *arg1, s32 arg2) {
    s32 func_0026E1B0(s32, s32, s32, s32);
    void *func_0026DD50(s32, s32, s32);
    void func_002C5BD4(void *, char *);
    s32 *item;
    if (!(o[20] & 0xF)) {
        o[21] = func_0026E1B0(o[21], (o[20] + 0x10) << 2, 1, 1);
    }
    item = func_0026DD50(0x44, 1, 1);
    ((s32 **)o[21])[o[20]] = item;
    func_002C5BD4(item, arg1);
    item[16] = arg2;
    o[20]++;
}
