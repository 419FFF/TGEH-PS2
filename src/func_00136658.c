#include "common.h"

extern void func_002C6228(char *, const char *, s32);
extern s32 func_001C8008(char *);
extern void func_001C8F70(s32);
extern char D_002E73B8[], D_002E73D0[], D_002E73E8[], D_002E7400[];

void func_00136658(char *p) {
    char buf[0x80];
    func_002C6228(buf, D_002E73B8, *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, D_002E73D0, *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, D_002E73E8, *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
    func_002C6228(buf, D_002E7400, *(s32 *)(p + 0xC));
    func_001C8F70(func_001C8008(buf));
}
