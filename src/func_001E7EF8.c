#include "common.h"

typedef struct { char pad[0x1C]; char **unk1C; } S_D_00320058_lvl;
extern S_D_00320058_lvl *D_00320058[];
extern s32 func_002C7DC8(const char *, const char *);
extern void func_001F86D0(void);
extern void func_00208B28(void);
extern void func_001EFCE0(void);

void func_001E7EF8(void) {
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl1_bronco.lvl") == 0) {
        func_001F86D0();
    }
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl2_hellcube.lvl") == 0) {
        func_00208B28();
    }
    if (func_002C7DC8(*D_00320058[0]->unk1C, "mgl5_benhim.lvl") == 0) {
        func_001EFCE0();
    }
}
