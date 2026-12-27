#include "common.h"

typedef struct { s32 anim; f32 speed; s32 flag; } E16A9E0;
typedef struct { s8 pad[0x2C]; void *unk2C; } G16A9E0;
extern E16A9E0 D_0030A3E8[];
extern G16A9E0 *D_00320058[];
extern char D_002EA0C8[], D_002EA0D0[], D_002EA0D8[], D_002EA0E0[];
s32 func_00275660(void *, char *, s32);

void func_0016A9E0(void) {
    s32 i;

    D_0030A3E8[0].anim = func_00275660(D_00320058[0]->unk2C, D_002EA0C8, 0);
    D_0030A3E8[1].anim = func_00275660(D_00320058[0]->unk2C, D_002EA0D0, 0);
    D_0030A3E8[2].anim = func_00275660(D_00320058[0]->unk2C, D_002EA0D8, 0);
    D_0030A3E8[3].anim = func_00275660(D_00320058[0]->unk2C, D_002EA0E0, 0);
    for (i = 0; i < 4; i++) {
        D_0030A3E8[i].speed = 1.0f;
        D_0030A3E8[i].flag = 0;
    }
}
