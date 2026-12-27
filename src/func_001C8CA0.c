#include "common.h"

extern s32 D_002DABB0[];
extern s32 D_00320058[], D_0032005C[];
extern u32 D_00320064[];
extern s32 D_0031C1D8[], D_00320068[];
void func_001C8A58(s32);
void func_00262468(s32);
void func_0026E310(s32);

void func_001C8CA0(void) {
    s32 obj;
    s32 i;
    u32 j;

    obj = *(s32 *)(D_00320058[0] + 0x18);
    for (i = D_002DABB0[0] - 1; i >= 0; i--) {
        if (D_0031C1D8[i] != 0) {
            func_001C8A58(D_0031C1D8[i]);
        }
    }
    func_00262468(obj);
    if (D_0032005C[0] != 0) {
        func_0026E310(D_0032005C[0]);
        D_0032005C[0] = 0;
    }
    for (j = 0; j < D_00320064[0]; j++) {
        func_0026E310(D_00320068[j]);
    }
    D_00320064[0] = 0;
    D_002DABB0[0] = 0;
}
