#include "common.h"

typedef struct {
    s32 unk0;
    char pad4[0xC];
    f32 unk10;
    char pad14[0x134];
    void (*unk148)();
    void *unk14C;
    char pad150[0x10];
} S139160;
void *func_002C5700(void *, s32, s32);
void func_00173830(void *, void *, void *);
s32 func_001CE448(s32);
void func_00123F20();
extern char D_00300B08[];

void func_00139160(void *arg0, char *arg1) {
    S139160 v;

    func_002C5700(&v, 0, sizeof(v));
    v.unk0 = 0x11;
    v.unk14C = D_00300B08;
    v.unk148 = func_00123F20;
    v.unk10 = 30.0f;
    func_00173830(arg0, arg1 + 0x10, &v);
    if (func_001CE448(*(s32 *)(arg1 + 0x2D8)) == 0) {
        *(s32 *)arg1 = 2;
    }
}
