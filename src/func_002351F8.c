#include "common.h"

typedef struct { u8 pad[0x10]; s16 v; u8 pad12[6]; } Item35;
typedef struct { u8 pad[0x10]; Item35 *items; } Menu35;
extern s32 D_002DC47C, D_003018D0, D_003018D4;
extern Menu35 *D_0031BEC4;
extern u8 D_003247FC[];
extern s32 D_003279C8, D_003279CC, D_003279DC, D_003279F0, D_00327A54;
extern s32 D_003386D0, D_003386E0, D_003386F4, D_00338748, D_0033874C, D_00338754, D_0033876C, D_00338770;
extern f32 D_00338774;
extern s32 D_003387C0, D_003387C8, D_003387D4;
extern f32 D_003387CC, D_003387D0, D_003387D8, D_003387DC, D_003387E0;
extern char D_002F64A8[], D_002F64E0[];
extern void func_001C9E48(void);
extern s32 func_001CA358(void);
extern void func_001D34D0(s32, s32);
extern void func_002314D8(s32);
extern void func_00231900(void);
extern s32 func_00231DF0(s32);
extern void func_00231E60(void);
extern void func_00231F10(void);
extern void func_002321A0(void);
extern void func_002322A8(void);
extern void func_00232498(s32);
extern void func_00232818(void);
extern void func_00232B70(void);
extern void func_00232CA8(void);
extern void func_00233118(void);
extern void func_00233290(void);
extern void func_00234108(void);
extern void func_002341C0(void);
extern void func_00234540(void);
extern void func_00234800(s32);
extern void func_002350A0(s32 *, s32 *, s32);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DD18(char *);
extern void func_002751D8(s32);

void func_002351F8(void)
{
    s32 *tbl[8];
    s32 prevItem, nextItem;
    s32 flag, up;

    if (D_003018D0 == 6 || D_003018D4 == 6) return;
    func_001D34D0(0, 0);
    if (D_00338748 == 2) {
        func_001D34D0(0, 1);
    } else if (D_00338748 == 9) {
        func_001D34D0(1, 0);
    } else if ((u32)(D_00338748 - 3) < 6) {
        func_001D34D0(1, 1);
    }
    D_003387CC += D_003387D0;
    if (D_003387CC > 1.0f || D_003387CC < 0.0f) D_003387D0 = -D_003387D0;
    D_003386D0 = D_00338748;
    func_00231E60();
    if (D_003387C0 != 0) {
        func_001C9E48();
        D_00338754 = 7;
        func_002321A0();
        D_00338748 = 14;
        func_002751D8(D_0033874C);
        D_003387C0 = 0;
        D_00338774 = 0.0f;
    }
    flag = 0;
    up = 0;
    tbl[0] = (s32 *)D_003247FC;
    tbl[1] = (s32 *)(D_003247FC + 0x2B4);
    switch (D_00338748) {
    case 0:
        up = 1;
        func_001C9E48();
        func_00234108();
        func_00232818();
        func_002751D8(D_0033874C);
        D_003387C8 = -1;
        break;
    case 15:
        up = 1;
        if (D_002DC47C != 0) {
            if (D_003387D4 != 0) D_00338774 -= 0.07f;
            else D_00338774 += 0.07f;
        }
        if (D_00338774 > 1.0f || D_00338774 < 0.0f) {
            if (D_003387D4 != 0) D_00338774 = 0.0f;
            else D_00338774 = 1.0f;
            func_00232CA8();
            D_00338748 = D_00338770;
            func_00231F10();
            D_00338754 = func_00231DF0(D_00338748);
            if (D_003387D4 != 0) {
                func_00232498(0);
                func_00232818();
            } else {
                func_00232498(1);
            }
        } else {
            func_00232CA8();
        }
        break;
    case 11:
        up = 1;
        D_00338774 += 0.07f;
        if (D_00338774 > 1.0f) {
            D_00338774 = 1.0f;
            D_00338748 = D_00338770;
            func_00231F10();
            D_00338754 = func_00231DF0(D_00338748);
            func_00232818();
        } else {
            func_00232B70();
        }
        break;
    case 13:
        up = 1;
        D_00338774 += 0.07f;
        if (D_00338774 > 1.0f) {
            D_00338774 = 1.0f;
            D_00338748 = D_00338770;
            if (D_00338748 == 0xC) {
                func_00233118();
            } else if (D_00338748 == 2) {
                D_00338754 = func_00231DF0(2);
            }
        } else {
            func_00233118();
        }
        break;
    case 14:
        D_00338774 = 2.5f;
        if (D_003386F4 > 0 || D_0031BEC4->items[D_003279F0].v != 0 || D_0031BEC4->items[D_003279DC].v != 0) {
            func_00231F10();
            D_00338748 = 1;
        }
        break;
    }
    if (D_00338748 != 0 && D_00338748 != 10 && D_00338748 != 1 && D_00338748 != 11 && D_00338748 != 13 && D_00338748 != 15 && D_00338748 != 14) flag = 1;
    if (up) D_003387DC = -0.2f;
    else D_003387DC = 0.2f;
    D_003387D8 += D_003387DC;
    if (D_003387D8 > 1.0f) D_003387D8 = 1.0f;
    if (D_003387D8 < 0.0f) D_003387D8 = 0.0f;
    func_002350A0(&prevItem, &nextItem, D_00338748);
    func_00233290();
    if (flag) {
        if (D_0031BEC4->items[D_003279F0].v != 0 || (D_0031BEC4->items[D_00327A54].v != 0 && D_00338748 != 0xC)) {
            func_0024D2C0(func_0024DD18(D_002F64E0), 0);
            func_00231F10();
            D_00338748 = 1;
            return;
        }
        if (D_00338748 == 2) {
            func_00234540();
        } else if (D_00338748 == 9) {
            func_002341C0();
        } else if (D_00338748 == 0xC) {
            func_00234800(D_003386D0 != 0xC);
        } else if (D_0031BEC4->items[D_003279C8].v == -1) {
            if (*tbl[0] != 0) {
                if (D_00338748 == 3) {
                    if (*tbl[1] != 0) {
                        func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                        D_0033876C = D_00338748;
                        D_00338770 = nextItem;
                        D_00338748 = 0xB;
                        D_00338774 = 0.0f;
                        D_003387E0 = -1.0f;
                    }
                } else {
                    func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                    D_0033876C = D_00338748;
                    D_00338770 = nextItem;
                    D_00338748 = 0xB;
                    D_00338774 = 0.0f;
                    D_003387E0 = -1.0f;
                }
            }
        } else if (D_0031BEC4->items[D_003279C8].v == 1) {
            if (*tbl[0] != 0) {
                if (D_00338748 != 4 || *tbl[1] != 0) {
                    func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                    D_0033876C = D_00338748;
                    D_00338770 = prevItem;
                    D_00338748 = 0xB;
                    D_00338774 = 0.0f;
                    D_003387E0 = 1.0f;
                }
            }
        } else {
            s16 h = D_0031BEC4->items[D_003279CC].v;
            if (h == 1) {
                func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                D_0033876C = D_00338748;
                D_00338770 = 2;
                D_00338748 = 0xF;
                D_003387D4 = 0;
                D_00338774 = 0.0f;
                func_00231F10();
                func_002322A8();
            } else if (h == -1) {
                func_0024D2C0(func_0024DD18(D_002F64A8), 0);
                D_0033876C = D_00338748;
                D_00338770 = 9;
                D_00338748 = 0xF;
                D_003387D4 = 0;
                D_00338774 = 0.0f;
                func_00231F10();
                func_002322A8();
                D_003387C8 = h;
                D_003386E0 = 0;
                if (func_001CA358() & 4) {
                    func_002314D8(4);
                    D_003387C8 = 0;
                } else if (func_001CA358() & 0x100) {
                    func_002314D8(0x100);
                    D_003387C8 = 1;
                } else if (func_001CA358() & 0x40) {
                    func_002314D8(0x40);
                    D_003387C8 = 2;
                } else if (func_001CA358() & 2) {
                    func_002314D8(2);
                    D_003387C8 = 3;
                } else if (func_001CA358() & 0x80) {
                    func_002314D8(0x80);
                    D_003387C8 = 4;
                } else if (func_001CA358() & 8) {
                    func_002314D8(8);
                    D_003387C8 = 5;
                } else if (func_001CA358() & 0x200) {
                    func_002314D8(0x200);
                    D_003387C8 = 6;
                } else if (func_001CA358() & 1) {
                    func_002314D8(1);
                    D_003387C8 = 7;
                }
            }
        }
    }
    func_00231900();
}
