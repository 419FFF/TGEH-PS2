#include "common.h"

void func_0026C390(void* arg0, s32 arg1) {
    typedef struct {
        u8 pad[0x14];
        u32 count;
    } List;
    extern void func_0026C2C0(void*, u32, s32);
    List* list = arg0;
    u32 i;

    for (i = 0; i < list->count; i++) {
        func_0026C2C0(list, i, arg1);
    }
}
