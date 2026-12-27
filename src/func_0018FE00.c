#include "common.h"

extern char D_002F1C70[];
extern s32 D_0031BF20;
extern char *D_00328C14;
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(void *, s32);
void func_001D2A00(s32);
void func_001D2A58(s32);
void func_001D2AB0(s32);
void func_001D2B08(s32);
void func_001D2B60(s32);
void func_001D2BB8(s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_001C8008(char *);
void func_001CFF60(s32, s32, s32, f32);
typedef struct { s32 a; s32 b; f32 c; } S134660;

void func_0018FE00(void) {
    if (D_002DA334[0] == 0) {
        func_00250D30();
        D_0030DF70[0] = func_00261D40(&D_002EBA88, 0);
        func_00250D38();
        D_002DA330[0] = 0;
    }
    D_002DA334[0]++;
}

void func_001D2F90(s32 arg0) {
    if (arg0 != 0) {
        if (D_00326684 == 0) {
            func_001D2A00(1);
            func_001D2A58(1);
            func_001D2AB0(1);
            func_001D2B08(1);
            func_001D2B60(1);
            func_001D2BB8(1);
            D_00326684 = 1;
        }
    } else if (D_00326684 != 0) {
        func_001D2A00(0);
        func_001D2A58(0);
        func_001D2AB0(0);
        func_001D2B08(0);
        func_001D2B60(0);
        func_001D2BB8(0);
        D_00326684 = 0;
    }
}

void func_00134660(u8 *arg0, u8 *arg1) {
    S134660 *p = *(S134660 **)(arg1 + 0x440);

    if (p != NULL) {
        func_001CE8E0(arg0 + 0x64, 1, p->a, p->b, p->c, 0.2f);
    }
}

void func_001F3418(void) {
    s32 n;

    func_001C8008(D_002F1C70);
    n = *(s32 *)(*(char **)(D_00328C14 + 0x110) + 0xFC);
    if (D_0031BF20 != 2) {
        func_001CFF60(0x33, 1, 2, 1.0f - (f32)n / 6.0f);
    }
}
