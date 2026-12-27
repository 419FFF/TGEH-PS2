#include "common.h"

typedef struct {
    u8 p0[0x60];
    f32 f60;
    u8 p64[0x30];
    f32 f94;
    u8 p98[0x6C];
    s32 snd;
    u8 p108[0x138];
    s32 flags;
    u8 p244[0x1C - 0x60 + 0x60];
} P1EDEE8_raw;
typedef struct {
    u8 p0[0x60];
    f32 f60;
    u8 p64[0x30];
    f32 f94;
    u8 p98[0x6C];
    s32 snd;
    u8 p108[0x138];
    s32 flags;
} P1EDEE8;
typedef union { P1EDEE8 p; u8 size[0x200]; } E1EDEE8;
extern u8 D_00328220[];
extern char D_002F1588[], D_002F1598[];
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);

#define ENT ((P1EDEE8 *)(D_00328220 + i * 0x200))

void func_001EDEE8(s32 i) {
    if (ENT->f60 < 500.0f) {
        if (ENT->flags & 1) {
            return;
        }
    } else if (ENT->flags == 3) {
        return;
    }
    if (ENT->f94 >= 4.0f && ENT->f94 <= 7.0f) {
        func_0024D2C0(func_0024DC88(ENT->snd, D_002F1588), 0);
    } else {
        func_0024D2C0(func_0024DC88(ENT->snd, D_002F1598), 0);
    }
}
