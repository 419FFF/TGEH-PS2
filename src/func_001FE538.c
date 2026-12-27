#include "common.h"

typedef struct { u8 pad0[0x2C]; s32 unk2C; } S_E538_obj;
typedef struct { S_E538_obj *obj; s32 active; s32 unk8; f32 x; f32 y; f32 z; u8 pad18[0x18]; } S_E538_item;
typedef struct { u8 pad0[0x60]; f32 x; f32 y; f32 z; u8 pad6C[0x290 - 0x6C]; S_E538_item items[16]; u8 pad590[0xB70 - 0x590]; s32 unkB70; } S_E538;
extern S_E538 D_00328EC0;
void func_002756A8(s32, s32);
void func_001FA598(void);
void func_001FE538(void) {
    s32 i;
    if (D_00328EC0.unkB70 == 0) {
        for (i = 0; i < 16; i++) {
            if (D_00328EC0.items[i].active != 0
                && __builtin_fabsf(D_00328EC0.items[i].x - D_00328EC0.x) < 300.0f
                && __builtin_fabsf(D_00328EC0.items[i].y - D_00328EC0.y) < 300.0f
                && __builtin_fabsf(D_00328EC0.items[i].z - D_00328EC0.z) < 400.0f) {
                D_00328EC0.items[i].active = 0;
                func_002756A8(D_00328EC0.items[i].obj->unk2C, 0);
                func_001FA598();
            }
        }
    }
}
