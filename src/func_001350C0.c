#include "common.h"

extern s32 func_001E8CB0(s32);
extern s32 func_001CE9C8(void *);
extern void func_0022C320(void);
extern void func_001346A0(void *, s32 *);
extern void func_001AA778(s32);
extern void func_001400B8(void *);
extern u8 D_0032558C[];
typedef struct { s32 a; s32 pad[9]; s32 b; } S_00338B18;
extern S_00338B18 D_00338B18;
void func_001350C0(char *arg0, s32 *arg1) {
    if (func_001E8CB0(0xC) != 0) {
        if (func_001CE9C8(arg0 + 0x64) == 0) {
            if (D_0032558C[0] != 0) {
                arg1[0] = 2;
                func_0022C320();
            } else {
                arg1[0] = 0x1E;
                arg1[0x110] = 0;
                func_001346A0(arg0, arg1);
            }
        }
    } else {
        if (func_001CE9C8(arg0 + 0x64) == 0) {
            func_001AA778(0);
            if (D_00338B18.a != 0 || D_00338B18.b != 0) {
                func_001400B8(&D_00338B18);
            } else {
                arg1[0] = 0x1E;
                arg1[0x110] = 0;
                func_001346A0(arg0, arg1);
            }
        }
    }
}
