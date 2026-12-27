#include "common.h"

extern s32 func_00178120(s32);
extern void func_00177F88(s32);
extern void func_001E2A90(void);
extern void func_001E2AC8(void);
extern u32 func_001E2B18(void);
extern void func_001E2D20(s32);
extern void func_001E39D0(s32);
extern void func_001E68B8(void);
extern s32 D_002DA2D8;
extern s32 D_002DAD38;
extern u32 D_0030CFB8;
extern u32 D_0030D008;
extern u32 D_0030D00C;
extern s32 D_00327A98;

static inline void cursor17(s32 up, s32 down)
{
    if (up && D_0030D00C != 0) D_0030D00C--;
    if (down && D_0030D00C == 0) D_0030D00C = 1;
}

#define BODY13 \
        cursor17(up, down); \
        if (sel) { \
            switch (D_0030D00C) { \
            case 0: \
                func_00177F88(1); \
                func_001E2D20(0); \
                break; \
            case 1: \
                func_001E2AC8(); \
                return 3; \
            } \
        } \
        break;

s32 func_00178878(void)
{
    s32 up = 0;
    s32 down = 0;
    s32 sel;

    if (func_00178120(0x40) || func_00178120(0x10)) up = 1;
    if (func_00178120(0x80) || func_00178120(0x20)) down = 1;
    sel = func_00178120(4);
    func_00178120(0xA);
    if (D_0030D008 == 0xFFFFFFFF) {
        func_001E2A90();
        D_0030D008 = 0;
        D_0030CFB8 = 0;
        return 0;
    }
    func_001E39D0(1);
    if (D_0030CFB8 != func_001E2B18()) D_0030D00C = 0;
    D_0030CFB8 = func_001E2B18();
    if (D_002DA2D8 == 0) {
        u32 s = func_001E2B18();
        if (s == 5 || s == 9) {
            func_001E2AC8();
            return 0xB;
        }
    }
    switch (func_001E2B18()) {
    case 0:
    case 1:
    case 0xB:
    case 0x1C:
        return 0xB;
    case 2:
        break;
    case 4:
        break;
    case 0x31:
        if (sel) {
            func_001E2D20(3);
            return 5;
        }
        break;
    case 3:
        if (up && D_0030D00C != 0) D_0030D00C--;
        if (down && D_0030D00C < 2) D_0030D00C++;
        if (sel) {
            switch (D_0030D00C) {
            case 1:
                func_001E2AC8();
                return 3;
            case 0:
                func_00177F88(1);
                func_001E2D20(0);
                break;
            case 2:
                func_001E2AC8();
                return 4;
            }
            break;
        }
        return 7;
    case 5:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_001E2AC8();
                return 3;
            case 1:
                func_00177F88(1);
                func_001E2D20(2);
                break;
            }
        }
        break;
    case 6:
        if (sel) {
            D_002DAD38 = 0x64;
            func_00177F88(1);
            func_001E2D20(3);
        }
        break;
    case 9:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(7);
                break;
            case 1:
                func_001E2AC8();
                return 3;
            }
        }
        break;
    case 0x1B:
    case 0x2E:
        if (sel) {
            func_00177F88(1);
            func_001E2D20(3);
        }
        break;
    case 0x13:
        BODY13
    case 0x1D:
        BODY13
    case 0x29:
        BODY13
    case 0x2A:
        BODY13
    case 0x12C:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(3);
                break;
            case 1:
                func_001E2AC8();
                return 4;
            }
        }
        break;
    case 0x14:
        cursor17(up, down);
        if (sel) {
            if (D_00327A98 == 1) {
                if (D_0030D00C == 0) {
                    func_00177F88(1);
                    func_001E2D20(7);
                }
            } else {
                switch (D_0030D00C) {
                case 0:
                    func_00177F88(1);
                    func_001E2D20(0);
                    break;
                case 1:
                    func_001E2AC8();
                    return 3;
                }
            }
        }
        break;
    case 0x18:
        if (sel) {
            func_001E68B8();
            func_001E2AC8();
            return 3;
        }
        break;
    case 0x19:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_001E2AC8();
                return 3;
            case 1:
                func_00177F88(1);
                func_001E2D20(3);
                break;
            }
        }
        break;
    case 0x28:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(0);
                break;
            case 1:
                func_001E68B8();
                func_001E2AC8();
                return 3;
            }
            break;
        }
        return 7;
    case 0x2C:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(3);
                break;
            case 1:
                func_001E2AC8();
                return 3;
            }
        }
        break;
    case 0x2F:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(3);
                break;
            case 1:
                func_00177F88(1);
                func_001E2D20(1);
                return 6;
            }
        }
    case 0x27:
        cursor17(up, down);
        if (sel) {
            switch (D_0030D00C) {
            case 0:
                func_00177F88(1);
                func_001E2D20(0);
                break;
            case 1:
                func_00177F88(1);
                func_001E2D20(1);
                return 6;
            }
        }
        break;
    case 0x12F:
        if (sel) {
            func_00177F88(1);
            func_001E2D20(3);
        }
        break;
    }
    return 0;
}
