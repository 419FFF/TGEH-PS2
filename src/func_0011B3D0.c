#include "common.h"

extern s32 D_002D9BE0[];
extern char *D_002D9B88[];
extern s32 D_00300078[];
extern void *D_00320058[];
extern int func_001C8248(void *obj, char *name, int def);

typedef struct { u8 pad[0x114]; s32 state; } Obj11B3D0;

void func_0011B3D0(Obj11B3D0 *obj) {
    u32 i;
    s32 count;

    count = D_002D9BE0[0];
    obj->state = 0xFFFF;
    if (count == 0) {
        for (i = 0; i < 22; i++) {
            D_00300078[i] = func_001C8248(D_00320058[0], D_002D9B88[i], 0);
        }
    }
    D_002D9BE0[0]++;
}
