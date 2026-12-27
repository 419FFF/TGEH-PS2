#include "common.h"

extern s32 D_00327C70;
extern s32 D_00327E1C;
extern s32 D_00327C50;
extern s32 D_00327C28;
extern u8 D_00327C48[];
extern s32 D_00327BBC;
extern char *D_00327BB8;
extern s32 D_00327C34;
extern s32 D_00327A98;
extern s32 D_002DA2E8;

extern u32 func_001E34D8(void);
extern void func_001E3558(u32);
extern u32 func_00290858(s32, void **, s32 *);
extern void func_002C5558(void *, void *, s32);
extern u32 func_0028FBB0(s32, s32);
extern u32 func_0028FC50(s32, s32);
extern u32 func_0028FFE8(s32, s32, s32 *);
extern u32 func_00290430(s32, void *, s32);
extern void func_001E2688(s32 *);
extern void func_00290198(s32);

void func_001E35B8(void) {
    void *text;
    s32 handle;
    s32 value;
    u32 r;

    D_00327C70 = 0x1E;
    r = func_001E34D8();
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00327C28 = 0x29; break;
        case 6: D_00327C28 = 5; break;
        case 14: D_00327C28 = 0x1D; break;
        case 3: D_00327C28 = 0x28; break;
        case 13: D_00327C28 = 0x12C; break;
        default: D_00327C28 = 0x13; break;
        }
        func_001E3558(r);
        return;
    }
    r = func_00290858(D_00327E1C, &text, &D_00327C50);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00327C28 = 0x29; break;
        case 6: D_00327C28 = 5; break;
        case 14: D_00327C28 = 0x1D; break;
        case 3: D_00327C28 = 0x28; break;
        case 13: D_00327C28 = 0x12C; break;
        default: D_00327C28 = 0x13; break;
        }
        func_001E3558(r);
        return;
    }
    func_002C5558(D_00327C48, text, D_00327C50);
    r = func_0028FBB0(D_00327E1C, D_00327BBC);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00327C28 = 0x29; break;
        case 6: D_00327C28 = 5; break;
        case 9: D_00327C28 = 0x12E; break;
        case 3: D_00327C28 = 0x28; break;
        case 13: D_00327C28 = 0x12C; break;
        case 12: D_00327C28 = 0x18; break;
        default: D_00327C28 = 0x13; break;
        }
        func_001E3558(r);
        return;
    }
    r = func_0028FC50(D_00327E1C, D_00327BBC);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00327C28 = 0x29; break;
        case 6: D_00327C28 = 5; break;
        case 9: D_00327C28 = 0x18; break;
        case 3: D_00327C28 = 0x28; break;
        case 13: D_00327C28 = 0x12C; break;
        case 12: D_00327C28 = 0x18; break;
        default: D_00327C28 = 0x13; break;
        }
        func_001E3558(r);
        return;
    }
    r = func_0028FFE8(D_00327E1C, D_00327BBC, &handle);
    if (r != 0) {
        switch (r) {
        case 4: case 5: D_00327C28 = 0x29; break;
        case 6: D_00327C28 = 5; break;
        case 3: D_00327C28 = 0x28; break;
        case 13: D_00327C28 = 0x12C; break;
        case 12: D_00327C28 = 0x18; break;
        default: D_00327C28 = 0x13; break;
        }
    } else {
        r = func_00290430(handle, D_00327BB8, 0x3144);
        func_001E2688(&value);
        if (D_00327C34 != 0 && r == 0 && value != D_00327C34)
            r = 13;
        if (r != 0) {
            switch (r) {
            case 4: case 5: D_00327C28 = 0x29; break;
            case 6: D_00327C28 = 5; break;
            case 3: D_00327C28 = 0x28; break;
            case 10: case 12: D_00327C28 = 0x18; break;
            case 13: D_00327C28 = 0x12C; break;
            default: D_00327C28 = 0x13; break;
            }
        } else if (D_00327A98 != 1 && D_002DA2E8 != 0 && D_00327BB8[0] == 0 && D_00327BB8[0x106C] == 0 && D_00327BB8[0x20D8] == 0) {
            D_00327C28 = 0x12F;
        } else {
            D_00327C28 = 0xB;
        }
    }
    func_00290198(handle);
    func_001E3558(r);
}
