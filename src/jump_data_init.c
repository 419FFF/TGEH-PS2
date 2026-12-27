#include "common.h"

typedef struct {
    s32 state; s32 unk4; void *jump; void *jump2; void *jump3; void *toStand; void *toStand2; void *pound;
    f32 speed; s32 unk24; s32 unk28; f32 top; f32 top2;
} Sub129430;
typedef struct {
    char pad0[0x340]; Sub129430 sub; s32 x374; s32 x378; char pad37C[0x14]; s32 x390; f32 x394;
    char pad398[0x14]; f32 floorFrame; f32 poundFrame; char pad3B4[0x8C]; f32 speed;
} Data129430;
typedef unsigned int W129430 __attribute__((mode(TI)));
extern W129430 D_0031BEC0;
extern s32 D_0031BF18[];
extern s32 D_0031BF1C[];
extern char D_002E6A68[], D_002E6A80[], D_002E6A98[], D_002E6AB0[], D_002E6AD0[], D_002E6AF0[], D_002E6B00[], D_002E6B10[], D_002E6B30[], D_002E6B40[], D_002E6B58[];
void *func_001C8248(char *, char *, s32);
void func_00129180(char *, Data129430 *, f32);

void func_00129430(char *obj, Data129430 *data)
{
    Sub129430 *sub = &data->sub;
    f32 *value;

    data->sub.state = 0;
    sub->speed = data->speed;
    sub->jump = func_001C8248(obj, D_002E6A68, 0);
    sub->jump2 = func_001C8248(obj, D_002E6A80, 0);
    sub->jump3 = func_001C8248(obj, D_002E6A98, 0);
    sub->toStand = func_001C8248(obj, D_002E6AB0, 0);
    if (obj == (char *)(u32)D_0031BEC0) {
        sub->toStand2 = func_001C8248(obj, D_002E6AD0, 0);
    }
    sub->top = *(f32 *)func_001C8248(obj, D_002E6AF0, 0);
    sub->top2 = *(f32 *)func_001C8248(obj, D_002E6B00, 0);
    sub->pound = func_001C8248(obj, D_002E6B10, 0);
    data->x374 = 0;
    data->x378 = 0;
    data->x394 = 0;
    data->x390 = 0;
    func_00129180(obj, data, *(f32 *)func_001C8248(obj, D_002E6B30, 0) * sub->speed);
    value = func_001C8248(obj, D_002E6B40, 0);
    if (value != 0) {
        data->poundFrame = *value;
    }
    value = func_001C8248(obj, D_002E6B58, 0);
    if (value != 0) {
        data->floorFrame = *value;
    }
    D_0031BF18[0] = 0;
    D_0031BF1C[0] = 0;
}
