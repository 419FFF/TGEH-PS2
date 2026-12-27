#include "common.h"

typedef struct {
    s32 unk0;
    s32 pad4[0x55D];
    s32 unk1578;
    s32 unk157C;
    s32 unk1580;
    s32 unk1584;
} S_D_003326C0;
extern S_D_003326C0 D_003326C0;
extern char D_002F46E8[];
extern char D_002F4750[];
extern char D_002F4998[];
extern s32 D_003018D4;
extern s32 D_00320058;
extern s32 D_00326DC8;
extern s32 D_00339118;
extern s32 D_00342E10;
void func_001CFF60(s32, s32, f32);
void func_00283680(void);
s32 func_0024DD18(char *);
void func_0024D438(s32);
void func_00123AB8(s32);
void func_0021F208(void);
void func_001D2CB0(s32);
void func_001D29D8(void);
void func_002756A8(s32, s32);
void func_00254048(s32, s32, s32);
void func_00274058(s32);
void func_0027A8D0(void);
s32 func_001C8008(char *);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_001B07B0(s32);
void func_001B0A10(s32);
void func_00274128(void);
void func_00262A98(void);
void func_0023F378(s32, s32);
void func_0023EA08(void);
void func_001E7FD0(s32);
void func_001D30C8(s32);

void func_0021F2D0(void) {
    S_D_003326C0 *g;

    func_001CFF60(0x39, 0, 0.0f);
    g = &D_003326C0;
    func_00283680();
    func_0024D438(func_0024DD18(D_002F46E8));
    func_0024D438(func_0024DD18(D_002F4998));
    func_00123AB8(D_0031BEB4.unk0);
    D_003018D4 = 1;
    func_0021F208();
    func_001D2CB0(0);
    func_001D29D8();
    if (D_00326DC8 != 0) {
        func_002756A8(D_00326DC8, 1);
    }
    if (D_003326C0.unk0 != 0) {
        func_00254048(D_00339118, D_00320058, D_00320058);
    }
    func_00274058(g->unk1578);
    func_00274058(g->unk157C);
    func_00274058(g->unk1580);
    D_00342E10 = g->unk1584;
    if (D_00326DC8 != 0) {
        func_002756A8(D_00326DC8, 1);
    }
    func_0027A8D0();
    func_001C90B8(func_001C8008(D_002F4750));
    func_001C9370(func_001C8008(D_002F4750));
    func_001B07B0(1);
    func_001B0A10(1);
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_0023F378(1, 0);
    func_0023EA08();
    func_001E7FD0(0);
    func_001D30C8(0);
}
