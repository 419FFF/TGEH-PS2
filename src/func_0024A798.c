#include "common.h"

typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
extern int func_00249F60(void);
extern void func_0024F658(char *);
extern void func_0024F6C8(char *, int);
extern char D_002F8748[], D_002F8758[], D_002F8768[], D_002F8778[], D_002F8780[];
extern char D_002F8788[], D_002F8790[], D_002F87A0[], D_002F87B0[], D_002F87C0[];
extern char D_002F87D0[], D_002F87E0[], D_002F87F0[], D_002F8800[], D_002F8808[];
extern char D_002F8810[], D_002F8818[], D_002F8820[], D_002F8830[];
void func_0024A798(unsigned int mode) {
    if (func_00249F60()) {
        switch (mode) {
        case 3:
        case 9:
            func_0024F658(D_002F8748);
            break;
        case 4:
            func_0024F658(D_002F8758);
            break;
        case 5:
            func_0024F658(D_002F8768);
            func_0024F6C8(D_002F8778, 1);
            func_0024F6C8(D_002F8780, 1);
            func_0024F6C8(D_002F8788, 1);
            func_0024F6C8(D_002F8790, 1);
            func_0024F6C8(D_002F87A0, 1);
            func_0024F6C8(D_002F87B0, 1);
            func_0024F6C8(D_002F87C0, 1);
            func_0024F6C8(D_002F87D0, 1);
            func_0024F6C8(D_002F87E0, 1);
            break;
        case 6:
            func_0024F658(D_002F87F0);
            func_0024F6C8(D_002F8800, 1);
            func_0024F6C8(D_002F8808, 1);
            func_0024F6C8(D_002F8810, 1);
            func_0024F6C8(D_002F8818, 1);
            break;
        case 7:
            func_0024F658(D_002F8820);
            break;
        case 8:
            func_0024F658(D_002F8830);
            break;
        }
    }
}
