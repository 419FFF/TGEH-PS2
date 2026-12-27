#include "common.h"

typedef struct {
    s32 state;
    u8 pad4[0xC];
    u8 unk10[0x88];
    u8 unk98[0x14C];
    s32 unk1E4;
} S_140A98;

void func_0028BC88(void *);
void func_0028E660(void *);

void func_00140A98(void *unused, S_140A98 *obj) {
    func_0028E660(obj->unk10);
    obj->state = 2;
    obj->unk1E4 = -1;
    func_0028BC88(obj->unk98);
}
