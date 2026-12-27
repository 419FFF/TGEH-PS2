#include "common.h"

extern int func_0027C4A0(char *, char *);
extern void func_001CA380(int);
extern void func_002440A0(int);
extern char D_002F7018[], D_002F7020[], D_002F7070[], D_002F7080[], D_002F7088[], D_002F7090[], D_002F7098[], D_002F70A8[];

typedef struct { int unk0; char **unk4; } Msg_2440D8;

int func_002440D8(int unused, Msg_2440D8 *msg) {
    if (func_0027C4A0(*msg->unk4, D_002F7018) == 0) {
        func_001CA380(0x10);
    } else if (func_0027C4A0(*msg->unk4, D_002F7020) == 0) {
        func_001CA380(0x20);
    } else if (func_0027C4A0(*msg->unk4, D_002F7070) == 0) {
        func_001CA380(0x40);
        func_002440A0(0xB);
    } else if (func_0027C4A0(*msg->unk4, D_002F7080) == 0) {
        func_001CA380(0x80);
        func_002440A0(0xA);
    } else if (func_0027C4A0(*msg->unk4, D_002F7088) == 0) {
        func_001CA380(0x100);
        func_002440A0(0x13);
    } else if (func_0027C4A0(*msg->unk4, D_002F7090) == 0) {
        func_001CA380(0x200);
        func_002440A0(0xC);
    } else if (func_0027C4A0(*msg->unk4, D_002F7098) == 0) {
        func_001CA380(0x400);
    } else if (func_0027C4A0(*msg->unk4, D_002F70A8) == 0) {
        func_001CA380(0x800);
    }
    return 1;
}
