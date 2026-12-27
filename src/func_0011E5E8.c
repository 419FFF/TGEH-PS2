#include "common.h"

extern void func_00274298(void *, s32);
extern void func_002756A8(void *, s32);
extern void func_001A4328(void *, s32, f32);
void func_0011E5E8(char *p) {
    char *self = *(char **)(p + 0x110);
    s32 idx = *(s32 *)(self + 0xD4);
    if (idx != 0xFF) {
        char *base = *(char **)(self + 0xCC);
        char *first = base + 0x30;
        void **obj = (void **)(first + (idx << 6));
        s32 *entry = *(s32 **)((char *)*obj + 0x2C);
        if (entry != 0) {
            func_00274298(*obj, *entry);
        }
        func_002756A8(*obj, 0);
        func_001A4328(*obj, 1, 1.0f);
        *(s32 *)(base + (idx << 6) + 0x6C) = 0;
        *(s32 *)(self + 0xD4) = 0xFF;
        if (*(s32 *)(self + 0xD8) != 0) {
            *(s32 *)(p + 0x2C) = *(s32 *)(self + 0xD8);
            *(s32 *)(self + 0xD8) = 0;
        }
        *(s32 *)(self + 0x14) = 3;
        if (*(u8 **)(p + 0x60) != 0) {
            (*(u8 **)(p + 0x60))[0x38] &= 0xFE;
        }
    }
}
