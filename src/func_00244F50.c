#include "common.h"

typedef struct {
    char pad0[0x2A4];
    u32 unk2A4;
    char pad2A8[0xC];
} S_D_00324548;
extern S_D_00324548 D_00324548[];
extern s32 D_00327A98;
extern s32 D_00320058;
extern char D_002F70D8[];
f32 *func_001C8248(s32, char *, s32);
typedef struct {
    s32 unk0;
    f32 *unk4;
    s32 unk8;
    f32 *unkC;
} S_func_00244F50_arg1;

s32 func_00244F50(s32 unused, S_func_00244F50_arg1 *msg) {
    u32 index = *msg->unk4;
    S_D_00324548 *entry = &D_00324548[index];

    if (D_00327A98 - 3 == index) {
        *msg->unkC = *func_001C8248(D_00320058, D_002F70D8, 0);
    } else {
        *msg->unkC = (entry->unk2A4 >> 4) & 0xF;
    }
    return 1;
}
