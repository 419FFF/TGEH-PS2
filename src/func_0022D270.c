#include "common.h"

void func_00101640(void *, s32);
f32 *func_001C8248(void *, char *, s32);
void func_001C8F70(void *);
void func_001C90B8(void *);
void func_00275280(s32, void *);
void func_002756A8(s32, s32);
extern char D_002F5CE8[];

typedef struct {
    s32 unk0;
    u8 pad4[0x280 - 4];
    s32 unk280;
    char *unk284;
    u8 pad288[0x5D0 - 0x288];
    u8 unk5D0[0x44];
    s32 unk614;
    u8 pad618[8];
} S_337EC0;
extern S_337EC0 D_00337EC0;

void func_0022D270(char *arg0) {
    **(s32 **)((char *)D_0031BEB4.unk0 + 0x110) = 2;
    func_002756A8(*(s32 *)(D_00337EC0.unk284 + 0x2C), 0);
    func_002756A8(*(s32 *)((char *)D_0031BEB4.unk0 + 0x2C), 1);
    func_001C90B8(D_00337EC0.unk284);
    func_001C8F70((void *)D_0031BEB4.unk0);
    D_00337EC0.unk0 = 1;
    func_00101640(arg0, D_00337EC0.unk614);
    func_00101640(D_00337EC0.unk284, D_00337EC0.unk614);
    D_00337EC0.unk280 = 0;
    *func_001C8248(arg0, D_002F5CE8, 0) = 1.0f;
    func_00275280(*(s32 *)(arg0 + 0x2C), D_00337EC0.unk5D0);
}
