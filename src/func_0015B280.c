#include "common.h"

typedef struct { u8 pad0[0x10]; s16 value; u8 pad12[6]; } Key_B280;
typedef struct { u8 pad0[0x10]; Key_B280 *keys; } Pad_B280;
extern Pad_B280 *D_0031BEC4;
extern s32 D_00327A3C, D_00327A40, D_00327A4C, D_00327A50, D_00327A54, D_00327A5C, D_00327A60, D_00327A64, D_00327A68, D_00327A98;
extern u32 D_002D9D1C;
extern s32 D_002DAB88;
extern char D_002E9300[];
extern char D_002E9318[];
extern char D_002E9330[];
extern s32 D_00301878;
extern s32 D_0030187C;
extern u32 D_00301880;
extern u32 D_00301884;
extern s32 D_0030188C;

extern void func_001C4058(s32);
extern void func_001C44C8(void);
extern void func_001C9E48(void);
extern s32 func_001E2B18(void);
extern void func_001E2B30(s32);
extern u32 func_001E2B50(void);
extern void func_001E2B78(u32, s32);
extern void func_001E2D20(s32);
extern u32 func_001E39D0(s32);
extern void *func_0024DD18(char *);
extern void func_0024D2C0(void *, s32);
extern void func_0028F848(s32, s32);

#define KEY(i) (D_0031BEC4->keys[i].value)
#define SOUND(s) func_0024D2C0(func_0024DD18(s), 0)
#define MOVE_UP                                     \
    if (up && D_00301880 != 0) {                    \
        SOUND(D_002E9300);                          \
        D_00301880--;                               \
    }
#define MOVE_DOWN(max)                              \
    if (down && D_00301880 < max) {                 \
        SOUND(D_002E9300);                          \
        D_00301880++;                               \
    }
#define MOVE(max) MOVE_UP MOVE_DOWN(max)
#define MOVE1(max) do { MOVE_UP } while (0); MOVE_DOWN(max)
#define YESNO(n0)                                   \
    if (select) {                                   \
        switch (D_00301880) {                       \
        case 0:                                     \
            SOUND(D_002E9318);                      \
            func_001E2D20(n0);                      \
            break;                                  \
        case 1:                                     \
            SOUND(D_002E9330);                      \
            func_001E2D20(1);                       \
            D_00301878 = 0;                         \
            break;                                  \
        }                                           \
    }

void func_0015B280(void)
{
    s32 up = 0;
    s32 down = 0;
    s16 select;
    s16 back;
    u32 v;
    s32 changed;

    if (KEY(D_00327A5C) != 0 || KEY(D_00327A40) == 1) up = 1;
    if (KEY(D_00327A60) != 0 || KEY(D_00327A40) == -1) down = 1;
    if (KEY(D_00327A64) != 0 || KEY(D_00327A3C) == -1) up = 1;
    if (KEY(D_00327A68) != 0 || KEY(D_00327A3C) == 1) down = 1;
    select = KEY(D_00327A4C) | KEY(D_00327A50);
    back = KEY(D_00327A54);

    if (D_0030187C != 1) {
        switch (D_0030187C) {
        case 0x10:
            if (func_001E2B50() == 0xFFFFFFFF) D_0030187C = 3;
            MOVE1(1)
            if (select) {
                switch (D_00301880) {
                case 0:
                    SOUND(D_002E9318);
                    D_0030187C = 0;
                    break;
                case 1:
                    SOUND(D_002E9330);
                    D_0030187C = 3;
                    break;
                }
            }
            if (back) {
                SOUND(D_002E9330);
                D_0030187C = 0x12;
                D_0030188C = 0;
            }
            func_0028F848(0, 1);
            return;
        case 0:
            func_001C9E48();
            D_002DAB88 = 2;
            D_0030187C = 1;
            func_001E39D0(1);
            func_001E2B30(0);
            D_00301884 = func_001E2B50();
            if (D_00301884 != 0xFFFFFFFF) {
                D_00301878 = 1;
            } else {
                D_0030187C = 3;
            }
            return;
        case 0x12:
            func_001C44C8();
            return;
        case 3:
            func_001C44C8();
            if (D_0030188C) func_001C4058(5);
            D_002DAB88 = 0xA;
            return;
        case 0x11:
            if (func_001E2B18() == 0x28) {
                D_0030187C = 1;
                return;
            }
            if (func_001E39D0(1) == 0xB && select) {
                SOUND(D_002E9318);
                D_0030187C = 3;
            }
            return;
        }
        return;
    }

    v = func_001E39D0(1);
    changed = 0;
    if (D_002D9D1C != v) changed = 1;
    D_002D9D1C = v;
    switch (v) {
    case 3:
        if (changed) D_00301880 = 0;
        MOVE1(1)
        if (select) {
            switch (D_00301880) {
            case 0:
                SOUND(D_002E9318);
                func_001E2D20(0);
                break;
            case 1:
                SOUND(D_002E9330);
                func_001E2D20(1);
                break;
            }
        }
        break;
    case 5:
        if (changed) D_00301880 = 0;
        MOVE(2)
        if (select) {
            switch (D_00301880) {
            case 0:
                SOUND(D_002E9318);
                func_001E2D20(2);
                break;
            case 1:
                SOUND(D_002E9318);
                func_001E2D20(1);
                break;
            }
        }
        break;
    case 6:
    case 0x1B:
        if (changed) D_00301880 = 0;
        if (select) {
            SOUND(D_002E9318);
            func_001E2D20(3);
        }
        break;
    case 7:
    case 0x2D:
        break;
    case 0xB:
        D_00301884 = func_001E2B50();
        func_001E2B78(D_00301884, 1);
        D_00301878 = 0;
        break;
    case 0x1C:
        if (D_00301878) {
            D_00301884 = func_001E2B50();
            func_001E2B78(D_00301884, 1);
            D_00301878 = 0;
        } else {
            if (changed) D_00301880 = 0;
            if (select) {
                SOUND(D_002E9318);
                D_0030187C = 3;
            }
        }
        break;
    case 0x31:
        D_0030187C = 0x11;
        func_001E2D20(3);
        break;
    case 0x19:
    case 0x12C:
        if (changed) D_00301880 = 0;
        MOVE(1)
        YESNO(3)
        break;
    case 0x1D:
        if (changed) D_00301880 = 0;
        MOVE1(1)
        YESNO(0)
        break;
    case 0x27:
        if (changed) D_00301880 = 0;
        MOVE1(1)
        YESNO(0)
        break;
    case 0x13:
        if (changed) D_00301880 = 0;
        MOVE1(1)
        YESNO(0)
        break;
    case 0x14:
        if (changed) D_00301880 = 0;
        MOVE(1)
        if (select) {
            if (D_00327A98 == 1) {
                switch (D_00301880) {
                case 0:
                    SOUND(D_002E9318);
                    func_001E2D20(7);
                    break;
                case 1:
                    SOUND(D_002E9330);
                    func_001E2D20(8);
                    break;
                }
            } else {
                switch (D_00301880) {
                case 0:
                    SOUND(D_002E9318);
                    func_001E2D20(0);
                    break;
                case 1:
                    SOUND(D_002E9330);
                    func_001E2D20(1);
                    D_00301878 = 0;
                    break;
                }
            }
        }
        break;
    case 0x18:
        if (changed) D_00301880 = 0;
        if (select) {
            SOUND(D_002E9318);
            func_001E2D20(5);
        }
        break;
    case 0x28:
        if (changed) D_00301880 = 0;
        MOVE(1)
        YESNO(0)
        break;
    case 0x29:
        if (changed) D_00301880 = 0;
        MOVE(1)
        YESNO(0)
        break;
    case 0x2A:
        if (changed) D_00301880 = 0;
        MOVE(1)
        YESNO(0)
        break;
    case 0x2F:
        func_001E2D20(3);
        break;
    case 0x2C:
        if (changed) D_00301880 = 1;
        MOVE(1)
        YESNO(3)
        break;
    }
}
