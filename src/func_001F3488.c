#include "common.h"

typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
void func_001F3488(void) {
    void func_001CFF60(int, float, int);
    func_001CFF60(51, 0.0f, 0);
}
