#include "common.h"

typedef struct { char pad0[0x104]; s32 sound; char pad108[0x200 - 0x108]; } Racer1EF738;
typedef struct { Racer1EF738 racer[4]; char pad800[0x54]; s32 x854; s32 x858; } Game1EF738;
typedef struct { char pad0[0x2C]; s32 *x2c; char pad30[0xB0]; s32 xe0; char padE4[0x234]; s32 x318; } Obj1EF738;
typedef struct { char pad0[0x2C]; s32 x2c; } Ent1EF738;
extern Game1EF738 D_00328220;
extern char D_002F14D0[], D_002F15E8[], D_002F1870[], D_002F1878[];
extern s32 D_00320058[];
extern s32 D_00339134[];
extern Obj1EF738 *D_00327A88[];
extern Obj1EF738 *D_00338B10[];
extern Ent1EF738 *D_00338810[];
extern Ent1EF738 *D_00338814[];
extern Ent1EF738 *D_00338818[];
void func_00101640(s32, s32);
void func_00123AB8(s32);
void func_0015EC50(s32);
void func_0016DBE8(void);
void func_0016DBF8(s32);
s32 func_001C8008(char *);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_001EFC98(void);
void func_0023E348(s32);
void func_0023EA08(void);
void func_0023ECC8(void *);
void func_0023F378(s32, s32);
void *func_0023FCD0(char *);
void func_0024D438(s32);
s32 func_0024DC88(s32, char *);
void func_00254048(s32, s32, s32);
void func_00262A98(void);
void func_00274128(void);
void func_00274298(void *, s32);
void func_00274660(s32, void *, s32);
void func_00283680(void);

void func_001EF738(void)
{
    s32 i;
    s32 level;
    Obj1EF738 *obj;

    for (i = 0; i < 4; i++) {
        func_0024D438(func_0024DC88(D_00328220.racer[i].sound, D_002F15E8));
    }
    level = func_001C8008(D_002F14D0);
    func_0016DBE8();
    func_0016DBF8(1);
    func_00283680();
    func_0023ECC8(func_0023FCD0(D_002F1878));
    obj = func_0023FCD0(D_002F1870);
    func_00274298(D_00327A88[0], *D_00327A88[0]->x2c);
    func_00274660(obj->xe0, D_00327A88[0], 0);
    D_00338B10[0] = obj;
    func_001EFC98();
    func_0015EC50(1);
    func_00123AB8(D_0031BEB4.unk0);
    func_00101640(D_0031BEB4.unk0, obj->xe0);
    D_00328220.x858 = 2;
    func_001C90B8(level);
    func_001C9370(level);
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    func_0023F378(1, 0);
    func_0023EA08();
    if (D_00338B10[0]->x318 != 0) {
        func_0023E348(D_00338810[0]->x2c);
        func_0023E348(D_00338814[0]->x2c);
        func_0023E348(D_00338818[0]->x2c);
    }
    if (D_00328220.x854 == 0) {
        func_00254048(D_00339134[0], D_00320058[0], D_00320058[0]);
    }
}
