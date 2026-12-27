#include "common.h"

typedef struct {
    u8 pad0[0x15];
    u8 type;
    u8 pad16[0x168 - 0x16];
    f32 unk168;
    u8 pad16C[8];
    u8 unk174;
    u8 pad175[3];
    s32 unk178;
} Obj14CDF0;
extern u8 D_00325582;
extern Obj14CDF0 *D_00301868[3];
extern s32 D_002D9D10, D_002D9D14, D_002D9D18;

static inline s32 isFull(Obj14CDF0 *obj)
{
    if (obj->type == 0x3E && D_002D9D14)
        return 1;
    if (obj->type == 0x3D && D_002D9D18)
        return 1;
    return D_002D9D10 >= 3;
}

s32 func_0014CDF0(Obj14CDF0 *obj)
{
    s32 i;

    if (D_00325582 & 8) {
        obj->unk174 = 1;
        obj->unk178 = 1;
        obj->unk168 = 255.0f;
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (D_00301868[i] == obj)
            return 1;
    }
    if (obj->type == 0x3E && D_002D9D14)
        return 0;
    if (obj->type == 0x3D && D_002D9D18)
        return 0;
    if (D_002D9D10 >= 3)
        return 0;
    for (i = 0; i < 3; i++) {
        if (!D_00301868[i]) {
            D_00301868[i] = obj;
            break;
        }
    }
    D_002D9D10++;
    if (obj->type == 0x3E)
        D_002D9D14 = 1;
    else if (obj->type == 0x3D)
        D_002D9D18 = 1;
    return 1;
}
