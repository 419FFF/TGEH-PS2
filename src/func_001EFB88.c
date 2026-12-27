#include "common.h"

extern s32 D_00328A80;

s32 func_001EFB88(s32 a, s32 b, s32 c, s32 *out) {
    *out = D_00328A80;
    return 1;
}

typedef struct {
    u8 pad0[0x20];
    u16 unk20;
} D1F3B90;

typedef struct {
    u8 pad0[0x2C];
    D1F3B90 *data;
    u8 pad30[0xE0];
    s32 unk110;
} O1F3B90;

typedef struct {
    u8 pad0[0x110];
    O1F3B90 **objs;
} G1F3B90;

extern G1F3B90 *D_00328C14;
extern char D_002F1C70[];
extern s32 D_0031BF20;
extern void func_001C8008(char *);
extern void func_001CFF60(s32, f32, s32);

void func_001F3418(void) {
    s32 n;
    func_001C8008(D_002F1C70);
    n = ((s32 *)D_00328C14->objs)[0x3F];
    if (D_0031BF20 != 2) {
        func_001CFF60(0x33, 1.0f - (f32)n / 6.0f, 1);
    }
}

void func_001F3B90(void) {
    O1F3B90 **p = D_00328C14->objs + 1;
    u32 i = 0;
    do {
        O1F3B90 *o = *p++;
        if ((o->data->unk20 ^ 1) & 1) {
            o->unk110 = 10;
        } else {
            o->unk110 = 0;
        }
    } while (++i < 60);
}

void func_001F3BF0(void) {
    O1F3B90 **p = D_00328C14->objs + 1;
    u32 i = 0;
    do {
        O1F3B90 *o = *p++;
        if ((o->data->unk20 ^ 1) & 1) {
            o->unk110 = 10;
        } else {
            o->unk110 = 0;
        }
    } while (++i < 15);
}
