#include "common.h"

typedef struct { s32 unk0; u32 flags; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; u8 pad38[0x28]; } UnkEntry80268300;
typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
extern u32 D_00327A98;
typedef struct { char unk0[0x2c]; int unk2C; } Obj10CE34;
extern unsigned int D_00327A98;
extern int D_00338720;
extern int D_00338750;
extern int D_00338754;
extern int D_00338758;
extern int D_00338770;
extern Obj10CE34 *D_00338728[6];
extern void func_001C8F70(Obj10CE34 *);
extern void func_00274660(int, int, int);
extern void func_002751D8(int);
void func_00232000(void)
{
    D_00338750 = 0;
    switch (D_00327A98) {
    case 3:
        D_00338758 = 0;
        D_00338770 = 3;
        break;
    case 4:
        D_00338758 = 1;
        D_00338770 = 4;
        break;
    case 5:
        D_00338758 = 2;
        D_00338770 = 5;
        break;
    case 6:
        D_00338758 = 3;
        D_00338770 = 6;
        break;
    case 7:
        D_00338758 = 4;
        D_00338770 = 7;
        break;
    case 8:
        D_00338758 = 5;
        D_00338770 = 8;
        break;
    }
    func_001C8F70(D_00338728[D_00338754]);
    func_001C8F70(D_00338728[D_00338758]);
    func_00274660(D_00338720, D_00338728[D_00338754]->unk2C, 8);
    func_00274660(D_00338720, D_00338728[D_00338758]->unk2C, 8);
    func_002751D8(D_00338728[D_00338754]->unk2C);
    func_002751D8(D_00338728[D_00338758]->unk2C);
}
