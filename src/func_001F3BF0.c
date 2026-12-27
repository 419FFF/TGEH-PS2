#include "common.h"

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

void func_001F3B90(void) {
    O1F3B90 **objs = D_00328C14->objs;
    u32 i;
    for (i = 0; i < 60; i++) {
        O1F3B90 *o = objs[i + 1];
        if ((o->data->unk20 ^ 1) & 1) {
            o->unk110 = 10;
        } else {
            o->unk110 = 0;
        }
    }
}

void func_001F3BF0(void) {
    O1F3B90 **objs = D_00328C14->objs;
    u32 i;
    for (i = 0; i < 15; i++) {
        O1F3B90 *o = objs[i + 1];
        if ((o->data->unk20 ^ 1) & 1) {
            o->unk110 = 10;
        } else {
            o->unk110 = 0;
        }
    }
}
