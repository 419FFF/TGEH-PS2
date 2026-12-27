#include "common.h"

extern s32 D_002D9BE0[];
extern char *D_002D9B88[];
extern s32 D_00300078[];
extern void *D_00320058[];
extern char D_002E5980[];
extern char D_002E5990[];
extern char D_002E5998[];
extern int func_001C8248(void *obj, char *name, int def);
extern int func_001C8808(void *obj, char *name);
extern void func_00102B58(void *, int);
extern void func_0015E240(void *);
extern void func_001C90B8(void *);

void func_0011B818(char *obj) {
    s32 state = *(s32 *)(obj + 0x114);
    if (state != 4) {
        D_002D9BE0[0]--;
        if ((u32)(state - 6) < 3) {
            func_0015E240(obj + 0x140);
        }
        *(s32 *)(obj + 0x114) = 4;
        func_00102B58(obj, 0);
        func_001C90B8(obj);
    }
}

void func_0011B3D0(char *obj) {
    u32 i;

    *(s32 *)(obj + 0x114) = 0xFFFF;
    if (D_002D9BE0[0] == 0) {
        for (i = 0; i < 22; i++) {
            D_00300078[i] = func_001C8248(D_00320058[0], D_002D9B88[i], 0);
        }
    }
    D_002D9BE0[0]++;
}

void func_0011AB80(char *obj) {
    s32 *s;

    *(s32 *)(obj + 0x110) = func_001C8808(obj, D_002E5980);
    s = (s32 *)(obj + 0x110);
    s[1] = func_001C8248(obj, D_002E5990, 0);
    s[2] = func_001C8248(obj, D_002E5998, 0);
}
