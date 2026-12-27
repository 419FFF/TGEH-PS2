#include "common.h"

typedef struct { u8 pad0[0x22]; u8 unk22; } Sub_A3;
typedef struct { u8 pad0[0x2C]; Sub_A3 *unk2C; } Obj_A3;
extern u8 *D_00320058[];
extern s32 D_002DA388[], D_002DAAFC[], D_00316D88[], D_002DAAEC[];
extern s32 D_00310A00[], D_0031B400[], D_00316D8C[], D_0031A630[];
extern void func_00275408(s32);
extern void func_0019F538(Obj_A3 *);
extern void func_001C0840(Obj_A3 *);
extern void func_001B3D18(Obj_A3 *);
extern void func_001B94F8(Obj_A3 *);
void func_001A3B38(Obj_A3 *p) {
    func_00275408(*(s32 *)(D_00320058[0] + 0x2C));
    if (D_002DA388[0] && p->unk2C->unk22 == D_00310A00[0]) {
        func_0019F538(p);
        return;
    }
    if (D_002DAAFC[0] && p->unk2C->unk22 == D_0031B400[0]) {
        func_001C0840(p);
        return;
    }
    if (D_00316D88[0] && p->unk2C->unk22 == D_00316D8C[0]) {
        func_001B3D18(p);
        return;
    }
    if (D_002DAAEC[0] && p->unk2C->unk22 == D_0031A630[0]) {
        func_001B94F8(p);
    }
}
