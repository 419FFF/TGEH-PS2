#include "common.h"

typedef struct { char pad[0xA0]; } Unk316D90;
typedef struct { char pad[0x2C]; } Unk2DA498;
extern void func_001B3F98(Unk316D90 *);
extern void func_001B3FD0(Unk2DA498 *);
extern s32 D_002DA51C[];
extern Unk316D90 D_00316D90[];
extern Unk2DA498 D_002DA498[];

void func_001B5078(void)
{
    int i;

    for (i = 0; i < D_002DA51C[0]; i++) {
        func_001B3F98(&D_00316D90[i]);
    }
    for (i = 0; i < 3; i++) {
        func_001B3FD0(&D_002DA498[i]);
    }
}
