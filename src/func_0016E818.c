#include "common.h"

void func_00275280(s32, void *);
void func_002736C0(s32, s32, s32, void *);
typedef struct { s32 type; s32 obj; s32 unk8; } S_16E818;
typedef struct { S_16E818 e[201]; s32 count; } L_16E818;

void func_0016E818(s32 arg0, s32 arg1, L_16E818 *data) {
    f32 tmp[16];
    s32 i;

    for (i = 0; i != data->count; i++) {
        if (data->e[i].obj != 0 && data->e[i].type == 10) {
            func_00275280(data->e[i].obj, tmp);
            func_002736C0(data->e[i].obj, arg0, arg1, tmp);
        }
    }
}
