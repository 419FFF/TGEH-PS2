#include "common.h"

typedef struct { s32 unk0; s32 refs; s32 unk8; s32 unkC; s32 unk10; } Entry19B6B0;
typedef struct { u8 pad[0xE0]; u32 index; } Obj19B6B0;
extern Entry19B6B0 D_0030E7E8[];
extern void func_00274058(s32);

void func_0019B6B0(Obj19B6B0 *obj) {
    if (obj->index != 0xFFFFFFFF) {
        D_0030E7E8[obj->index].refs--;
        if (D_0030E7E8[obj->index].refs == 0) {
            if (obj->index != 4 && obj->index != 0x18) {
                func_00274058(D_0030E7E8[obj->index].unk8);
                func_00274058(D_0030E7E8[obj->index].unkC);
            }
            func_00274058(D_0030E7E8[obj->index].unk10);
        }
    }
}
