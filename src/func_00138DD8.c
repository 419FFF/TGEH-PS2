#include "common.h"

typedef struct {
    s32 unk0;
    char pad4[0xC];
    f32 unk10;
    char pad14[0x134];
    void (*unk148)();
    void *unk14C;
    char pad150[0x10];
} S138DD8;
typedef struct {
    s32 unk0;
    char pad4[0x2CC];
    s32 unk2D0;
    char pad2D4[0x6C];
    s32 unk340;
} O138DD8;
void *func_002C5700(void *, s32, s32);
void func_00173830(void *, void *, void *);
f32 func_001CE368(s32);
s32 func_001CE448(s32);
s32 func_001C8008(char *);
void func_00102B58(s32, s32);
void func_00123F20();
extern char D_00300B08[];
extern char D_002E62C8[];
extern s32 D_002FDD5C;

void func_00138DD8(void *arg0, O138DD8 *arg1) {
    S138DD8 v;

    func_002C5700(&v, 0, sizeof(v));
    v.unk0 = 0x11;
    v.unk14C = D_00300B08;
    v.unk148 = func_00123F20;
    v.unk10 = 30.0f;
    func_00173830(arg0, (char *)arg1 + 0x10, &v);
    if (arg1->unk340 != 1 && func_001CE368(arg1->unk2D0) >= 5.0f) {
        D_002FDD5C = 0;
        func_00102B58(func_001C8008(D_002E62C8), 0x1D);
        arg1->unk340 = 1;
    }
    if (func_001CE448(arg1->unk2D0) == 0) {
        arg1->unk0 = 2;
    }
}
