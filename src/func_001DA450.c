#include "common.h"

typedef struct { char pad0[0x2A0]; s32 unk2A0; } Obj_1DA450;
extern char D_002EE4A0[], D_002EE4A8[], D_002EE4B8[], D_002EE4C8[], D_002EE4D8[], D_002EE4E0[];
extern char D_002EE4F0[], D_002EE4F8[], D_002EE508[], D_002EE510[], D_002EE520[], D_002EE530[];
extern char D_002EE540[], D_002EE550[], D_002EE560[], D_002EE570[], D_002EE578[], D_002EE590[];
extern char D_002EE598[], D_002EE5A0[], D_002EE5B0[], D_002EE5C0[];
extern s32 D_00327490[], D_0032749C[], D_003274A0[], D_003274A4[];
extern Obj_1DA450 *D_00327494[], *D_00327498[];
s32 func_001C8008(char *);
void func_001C90B8(s32);
void func_0023DE48(char *, char *);
Obj_1DA450 *func_0023FCD0(char *);
s32 *func_0023FDE8(char *);
s32 func_00249578(char *);

static inline void getId_1DA450(s32 *out, char *name) { *out = *func_0023FDE8(name); }

void func_001DA450(void) {
    D_00327490[0] = func_00249578(D_002EE4A0);
    func_0023FCD0(D_002EE4A8)->unk2A0 = 1;
    func_0023FCD0(D_002EE4B8)->unk2A0 = 1;
    func_0023FCD0(D_002EE4C8)->unk2A0 = 1;
    func_0023FCD0(D_002EE4D8)->unk2A0 = 1;
    func_0023FCD0(D_002EE4E0)->unk2A0 = 1;
    func_0023FCD0(D_002EE4F0)->unk2A0 = 1;
    func_0023FCD0(D_002EE4F8)->unk2A0 = 1;
    func_0023FCD0(D_002EE508)->unk2A0 = 1;
    func_0023FCD0(D_002EE510)->unk2A0 = 1;
    func_0023FCD0(D_002EE520)->unk2A0 = 1;
    func_0023FCD0(D_002EE530)->unk2A0 = 1;
    func_001C90B8(func_001C8008(D_002EE540));
    getId_1DA450(D_0032749C, D_002EE550);
    D_00327494[0] = func_0023FCD0(D_002EE560);
    D_00327498[0] = func_0023FCD0(D_002EE570);
    getId_1DA450(D_003274A0, D_002EE578);
    func_0023DE48(D_002EE590, D_002EE598);
    func_0023DE48(D_002EE590, D_002EE5A0);
    func_0023DE48(D_002EE590, D_002EE5B0);
    D_003274A4[0] = func_001C8008(D_002EE5C0);
}
