#include "common.h"

typedef struct { s32 unk0, unk4; } S2A9CA0;
S2A9CA0 *func_0026DD50(s32, s32, s32);

S2A9CA0 *func_002A9CA0(s32 value) {
    S2A9CA0 *obj = func_0026DD50(0x50, 1, 1);
    obj->unk4 = value;
    obj->unk0 = 1;
    return obj;
}
