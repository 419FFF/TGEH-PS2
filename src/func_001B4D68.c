#include "common.h"

typedef struct { char *name; s32 count; char pad8[0x24]; } Type_1B4;
typedef struct { s32 unk0; char *name; char pad8[0x48]; Type_1B4 *type; } Def_1B4;
typedef struct { char pad[0xA0]; } Obj_1B4;
extern Type_1B4 D_002DA498[];
extern Def_1B4 D_002DA520[];
extern s32 D_002DA51C[];
extern Obj_1B4 D_00316D90[];
void func_001B3DD0(Type_1B4 *);
void func_001B3E30(Obj_1B4 *, Type_1B4 *);
s32 func_002C7DC8(char *, char *);

void func_001B4D68(void)
{
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        func_001B3DD0(&D_002DA498[i]);
    }
    for (i = 0; i < 17; i++) {
        D_002DA520[i].type = 0;
        if (D_002DA520[i].name != 0) {
            for (j = 0; j < 3; j++) {
                if (func_002C7DC8(D_002DA498[j].name, D_002DA520[i].name) == 0) {
                    D_002DA520[i].type = &D_002DA498[j];
                }
            }
        }
    }
    D_002DA51C[0] = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < D_002DA498[i].count; j++) {
            func_001B3E30(&D_00316D90[D_002DA51C[0]++], &D_002DA498[i]);
        }
    }
}
