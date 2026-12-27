#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u8 *owner;
    u8 pad14[0x10];
    u8 active;
    u8 busy;
} Block_1F5950;
typedef struct {
    u8 pad[0x13];
    u8 type;
    u8 pad14[0xFC];
    s32 *state;
} Scene_1F5950;
typedef struct {
    s32 a, b;
    Scene_1F5950 *scene;
} Link_1F5950;
typedef struct {
    u8 *self;
    Link_1F5950 *link;
} Args_1F5950;
extern Scene_1F5950 *D_00328C14[];
s32 func_0013E580(Scene_1F5950 *);
void func_001F3BF0(void);
void *func_002C5700(void *, s32, s32);

void func_001F5950(Args_1F5950 *args)
{
    u8 *self = args->self;
    s32 *state = (s32 *)(self + 0x110);
    Scene_1F5950 *scene = args->link->scene;

    if (!scene) {
        *state = 10;
        return;
    }
    if (*state == 6 && scene == D_00328C14[0]) {
        *state = 10;
        if (*scene->state == 3 || *scene->state == 4) {
            *scene->state = 11;
        }
    }
    {
        Scene_1F5950 *cur = args->link->scene;
        if (cur->type != 0x26 && cur->type != 0x27 && cur->type != 0x19 && *state != 10) {
            if (cur != (Scene_1F5950 *)D_0031BEB4.unk0) {
                *state = 10;
            } else if (!func_0013E580(cur)) {
                s32 flag = state[6];
                *state = 10;
                if (!flag || !args->self[0x174]) {
                    Block_1F5950 *block = (Block_1F5950 *)((u8 *)args->link->scene + 0x150);
                    if (!block->busy) {
                        func_002C5700(block, 0, 0x2C);
                        block->active = 1;
                        block->owner = args->self;
                        func_001F3BF0();
                        *D_00328C14[0]->state = 0;
                    }
                }
            }
        }
    }
}
