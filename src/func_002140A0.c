#include "common.h"

typedef struct { s32 unk0; char pad4[0x9C]; s32 unkA0; char pad[0x100]; } S_32F990;
extern S_32F990 D_0032F990;
extern char D_002F3CD8[];
extern s32 D_003018D4[];
extern s32 D_00320058[];
extern s32 D_00339124[];
void func_001C8F70(s32);
void func_0010CD38(s32);
void func_00283680(void);
void func_00215858(void);
s32 func_001C8008(char *);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_002303D0(void);
void func_00274128(void);
void func_00262A98(void);
void func_0023F378(s32, s32);
void func_0023EA08(void);
void func_00123AB8(s32);
void func_00254048(s32, s32, s32);
void func_0016DBE8(void);
void func_001D30C8(s32);

void func_002140A0(void) {
    func_001C8F70(D_0032F990.unkA0);
    func_0010CD38(D_0032F990.unkA0);
    func_00283680();
    func_00215858();
    func_001C90B8(func_001C8008(D_002F3CD8));
    func_001C9370(func_001C8008(D_002F3CD8));
    func_002303D0();
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_0023F378(1, 0);
    func_0023EA08();
    func_00123AB8(D_0031BEB4.unk0);
    D_003018D4[0] = 1;
    if (D_0032F990.unk0 != 0) {
        func_00254048(D_00339124[0], D_00320058[0], D_00320058[0]);
    }
    func_0016DBE8();
    func_001D30C8(0);
}
