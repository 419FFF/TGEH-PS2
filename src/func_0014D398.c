#include "common.h"

typedef struct { char p0[0x5C]; f32 *unk5C; char p60[8]; s32 unk68; } O_14D398;
void func_00142A18(s32, s32);
void func_00141A28(s32, s32);

void func_0014D398(s32 a, O_14D398 *obj, s32 c, s32 d) {
    if (obj->unk5C != 0 && *obj->unk5C == 1.0f) {
        func_00142A18(obj->unk68, d);
    } else {
        func_00141A28(obj->unk68, d);
    }
}
