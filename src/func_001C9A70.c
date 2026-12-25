#include "common.h"

typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct {
    u32 words[0x106C / 4];
} SaveBlock;
extern SaveBlock D_00324528;
void func_001C9B40(void);
void func_001C9A70(SaveBlock *out) {
    *out = D_00324528;
    func_001C9B40();
}
