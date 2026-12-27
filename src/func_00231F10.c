#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } O_231F10;
extern O_231F10 *D_00338728[];
extern s32 D_00338720[];
extern s32 D_00338750[];
extern s32 D_00338754[];
extern s32 D_00338758[];
void func_001C90B8(O_231F10 *);
void func_00274298(s32, s32);
void func_00238E48(void);

void func_00231F10(void) {
    func_001C90B8(D_00338728[D_00338750[0]]);
    func_001C90B8(D_00338728[D_00338754[0]]);
    func_001C90B8(D_00338728[D_00338758[0]]);
    func_00274298(D_00338720[0], D_00338728[D_00338750[0]]->unk2C);
    func_00274298(D_00338720[0], D_00338728[D_00338754[0]]->unk2C);
    func_00274298(D_00338720[0], D_00338728[D_00338758[0]]->unk2C);
    func_00238E48();
}
