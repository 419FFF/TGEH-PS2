#include "common.h"

typedef struct { u8 pad[0xC]; s32 unkC; } S_17F60_i;
typedef struct { u8 pad[0x7C]; S_17F60_i *unk7C; } S_17F60;
s32 func_0024E0F0();
char *func_002C7DC8(s32, char *);
extern char D_002F4108[];
s32 func_00217F60(S_17F60 *p) {
    if (p != 0) {
        if (p->unk7C == 0) {
            return 1;
        }
        if (func_0024E0F0()) {
            return 0;
        }
        if (!func_002C7DC8(p->unk7C->unkC, D_002F4108)) {
            return 0;
        }
    }
    return 1;
}
