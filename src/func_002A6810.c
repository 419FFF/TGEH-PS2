#include "common.h"

void WaitSema(s32);
void SignalSema(s32);
void func_002AD9B8(s32, s32);
extern vs32 D_00346050[];

void func_002A6810(char *obj, s32 flag) {
    switch (*(s32 *)(obj + 0x10)) {
    case 2:
        if (flag != 0) {
            *(s32 *)(obj + 0x10) = 1;
            if (*(s32 *)(obj + 0x24) != -1) {
                WaitSema(D_00346050[0]);
                func_002AD9B8(*(s32 *)(obj + 0x24), 0);
                SignalSema(D_00346050[0]);
            }
        }
        break;
    case 1:
        if (flag == 0) {
            *(s32 *)(obj + 0x10) = 2;
            *(s32 *)(obj + 0xC) |= 0x20;
        }
        break;
    }
}
