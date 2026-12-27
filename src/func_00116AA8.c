#include "common.h"

typedef struct {
    s32 state;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    char pad18[0x3c - 0x18];
    void *unk3C;
    char pad40[0x4c - 0x40];
    void *unk4C;
    void *unk50;
    char pad54[0x70 - 0x54];
    f32 pos[3];
    char pad7C[0x9c - 0x7c];
    s32 unk9C;
    char padA0[0x2c0 - 0xa0];
    f32 *unk2C0;
} Data116AA8;

extern void *func_001C8248(void *obj, const char *name, s32 create);
extern void *func_001C8808(void *obj, const char *name);
extern void func_00153EC8(void *obj, s32 *p);
extern void func_00153D08(void *obj, s32 *p);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00116AA8(void *obj, Data116AA8 *data)
{
    f32 *v;

    switch (data->state) {
    case 15:
        data->state = 16;
        data->unk4C = func_001C8248(obj, "AnimationFramesRun", 1);
        data->unk3C = func_001C8248(obj, "AnimationFramesTaunt", 1);
        data->unk50 = func_001C8248(obj, "SpeedRun", 1);
        data->unk4 = 11;
        data->unk14 = 0;
        data->unk10 = 0;
        data->unkC = 0;
        data->unk9C = 0;
        data->unk8 = 0;
        *data->unk2C0 = 1.0f;
        copy3(data->pos, (f32 *)((u8 *)func_001C8808(obj, "seenheardattack") + 0x54));
        v = func_001C8248(obj, "SeenHeardAttack", 0);
        if (v != 0) {
            copy3(data->pos, v);
        }
        func_00153EC8(obj, &data->unk4);
        break;
    case 16:
        func_00153D08(obj, &data->unk4);
        break;
    }
}
