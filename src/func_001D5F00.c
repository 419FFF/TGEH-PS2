#include "common.h"

typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
extern void func_0023DE28(void *, void *);
extern void func_0023DE48(const char *, const char *);
extern void *func_0023FCD0(const char *);
void func_001D5F00(void) {
    func_0023DE48("CtoWesta", "Reception");
    func_0023DE48("CtoWesta", "CtoWestc");
    func_0023DE28(func_0023FCD0("CtoWesta"), func_0023FCD0("CtoSpookB"));
    func_0023DE28(func_0023FCD0("CtoWesta"), func_0023FCD0("CtoEpicA"));
    func_0023DE28(func_0023FCD0("CtoWesta"), func_0023FCD0("CSplitB"));
    func_0023DE48("CtoWestb", "West");
    func_0023DE48("CtoWestb", "CtoWestc");
    func_0023DE28(func_0023FCD0("CtoWestb"), func_0023FCD0("CtoSpookA"));
    func_0023DE28(func_0023FCD0("CtoWestb"), func_0023FCD0("CtoEpic"));
    func_0023DE28(func_0023FCD0("CtoWestb"), func_0023FCD0("CSplitA"));
    func_0023DE28(func_0023FCD0("CtoWestb"), func_0023FCD0("CtoSpookB"));
    func_0023DE28(func_0023FCD0("CtoWestb"), func_0023FCD0("CSplitB"));
}
