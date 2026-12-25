#include "common.h"

void func_001EFD48(void *obj, void *other) {
    extern void *func_001C8008(void *);
    extern void func_00275280(void *, f32 *);
    extern void func_00274ED8(void *, f32 *, s32);
    f32 mtx[16];
    func_00275280(*(void **)((u8 *)func_001C8008(other) + 0x2C), mtx);
    func_00274ED8(*(void **)((u8 *)obj + 0x2C), mtx, 1);
}
