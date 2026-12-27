#include "common.h"

extern int D_00301AC0, D_00301ABC, D_00301AB8, D_00301AB4, D_003018D0, D_003018D4, D_00327A88;
extern float D_00301AB0, D_00301AC4, D_003018E0, D_003018E4;
extern char D_003018F0[], D_00301930[], D_00301970[], D_003019B0[], D_003019F0[], D_00301A30[], D_00301A70[];
extern float func_002BD000(float);
extern void func_00274ED8(int, void *, int);
extern void func_002751D8(int);
extern void func_00276C80(int);
extern void func_00276D28(int);
extern void func_00123AB8(int);
extern void func_00160F18(int);
void func_001E9108(void), func_0022BF40(void), func_001FF7F8(void), func_0016AED0(void);
void func_001641C0(void), func_00164EC8(void), func_001F6768(void), func_001F6CE8(void), func_00166768(void), func_00161978(void);
void func_00161758(void), func_00164AE8(void), func_00164CE0(void), func_00164B30(void), func_00164D80(void), func_00164DD8(void);
void func_00163850(void), func_001F6500(void), func_001F6C08(void), func_001D8E68(void), func_00166738(void);
void func_0015E4D0(void), func_001642B8(void), func_00164330(void);
void func_00227C00(void), func_001674A0(void), func_00164B38(void), func_00164D88(void), func_00164BA8(void), func_00164DB8(void);
void func_00165C08(void), func_00163AB0(void), func_001EEBB8(void), func_002040C0(void), func_001F6CF0(void), func_001F65E0(void);
void func_001D8F68(void), func_00166890(void);

#define SETVIEW(angle) \
    D_003018E0 = 1.0f / func_002BD000((angle) * 0.017453292f * 0.5f); \
    D_003018E4 = D_003018E0 * 4.0f / 3.0f

void func_0015E5C0(void)
{
    if (!D_00301AC0) {
        if (D_003018D0 == 0x13) {
            func_00274ED8(D_00327A88, D_00301A70, 0);
            SETVIEW(D_00301AB0);
        } else if (D_003018D0 == 0xF) {
            func_001E9108();
            SETVIEW(D_00301AC4);
            func_00274ED8(D_00327A88, D_00301930, 0);
        } else if (D_003018D0 == 0x14) {
            func_0022BF40();
            func_00274ED8(D_00327A88, D_003019F0, 0);
            D_003018E0 = 2.1f;
            D_003018E4 = 2.8f;
        } else if (D_003018D0 == 0xB) {
            func_001FF7F8();
        } else if (D_003018D0 == 0x18) {
            func_0016AED0();
            func_00274ED8(D_00327A88, D_00301A30, 1);
            D_003018E0 = 2.4f;
            D_003018E4 = 3.2f;
        } else if (D_003018D0 == 0x10) {
            func_00274ED8(D_00327A88, D_00301970, 1);
        } else if (D_003018D0 == 0x11) {
            func_00274ED8(D_00327A88, D_003019B0, 0);
        }
    }

    func_00276C80(D_00301AB4);
    if (D_003018D4 != D_003018D0) {
        switch (D_003018D0) {
        case 6:
            func_001641C0();
            break;
        case 4:
            func_00164EC8();
            break;
        case 12:
            func_001F6768();
            break;
        case 10:
            func_001F6CE8();
            break;
        case 23:
            func_00166768();
            break;
        case 1:
            func_00161978();
            break;
        }
        D_003018D0 = D_003018D4;
        switch (D_003018D4) {
        case 14:
            func_00274ED8(D_00327A88, D_003018F0, 0);
            func_002751D8(D_00327A88);
            break;
        case 19:
            func_00274ED8(D_00327A88, D_00301A70, 0);
            SETVIEW(D_00301AB0);
            func_00274ED8(D_00327A88, D_003018F0, 0);
            func_002751D8(D_00327A88);
            break;
        case 1:
            func_00161758();
            break;
        case 2:
            func_00164AE8();
            break;
        case 3:
            func_00164CE0();
            break;
        case 21:
            func_00164B30();
            break;
        case 22:
            func_00164D80();
            break;
        case 4:
            func_00164DD8();
            break;
        case 6:
            func_00163850();
            break;
        case 12:
            func_001F6500();
            break;
        case 10:
            func_001F6C08();
            break;
        case 13:
            func_001D8E68();
            func_00123AB8((int)D_0031BEB4.unk0);
            break;
        case 23:
            func_00166738();
            break;
        case 24:
            break;
        }
        D_00301AB8 = 0;
    }
    func_0015E4D0();
    if (D_00301AC0) {
        if (!D_00301ABC)
            func_001642B8();
        func_00164330();
    } else {
        switch (D_003018D0) {
        case 5:
            D_003018E0 = 2.4f;
            D_003018E4 = 3.2f;
            func_00227C00();
            break;
        case 1:
            func_00160F18(1);
            func_001674A0();
            break;
        case 2:
            func_00164B38();
            break;
        case 3:
            func_00164D88();
            break;
        case 21:
            func_00164BA8();
            break;
        case 22:
            func_00164DB8();
            break;
        case 4:
            func_00165C08();
            break;
        case 6:
            func_00163AB0();
            break;
        case 7:
            func_001EEBB8();
            break;
        case 8:
            func_002040C0();
            break;
        case 10:
            func_001F6CF0();
            break;
        case 12:
            func_001F65E0();
            break;
        case 13:
            func_001D8F68();
            break;
        case 23:
            func_00166890();
            break;
        }
    }
    D_00301AB8 = 0;
    func_00276D28(D_00301AB4);
    D_00301ABC = D_00301AC0;
}
