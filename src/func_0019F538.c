#include "common.h"

typedef struct { s32 unk0, unk4, unk8, unkC, unk10; } T_19F538;
typedef struct {
    char pad0[0xE8];
    s32 unkE8;
    s32 unkEC;
    char padF0[8];
    T_19F538 *unkF8;
    char padFC[0xC];
    s32 unk108;
    char pad10C[4];
    s32 unk110;
    s32 unk114;
} S_19F538;
typedef struct { char pad0[0x2C]; S_19F538 *unk2C; } O_19F538;
extern S_19F538 *D_00310A04[];
extern char D_002EC1A8[], D_002EC1B8[], D_002EC1C0[], D_002EC1E0[];
T_19F538 *func_001BE8A8(S_19F538 *);
s32 func_0026DD50(s32, s32, s32);
void func_001C1E70(O_19F538 *);
void func_0019F3B8(void);
void func_001C8248(O_19F538 *, char *, s32);
void func_00250D30(void);
void func_00250D38(void);
void func_00288C08(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_001A04E8(void);

void func_0019F538(O_19F538 *arg0)
{
    T_19F538 *v;

    D_00310A04[0] = arg0->unk2C;
    v = func_001BE8A8(D_00310A04[0]);
    D_00310A04[0]->unkF8 = v;
    D_00310A04[0]->unk108 = func_0026DD50(v->unk10 * 4, 1, 0);
    func_001C1E70(arg0);
    func_0019F3B8();
    func_001C8248(arg0, D_002EC1A8, 0);
    func_00250D30();
    func_00288C08(D_002EC1B8);
    if (D_00310A04[0]->unk110 == 0) {
        if (D_00310A04[0]->unkE8 != 0) {
            D_00310A04[0]->unk110 = func_00261D40(D_002EC1C0, 0);
        } else if (D_00310A04[0]->unkEC != 0) {
            D_00310A04[0]->unk110 = func_00261D40(D_002EC1E0, 0);
        }
        D_00310A04[0]->unk114 = func_00262A00(D_00310A04[0]->unk110, 0);
    }
    func_00288C08(D_002EC1B8);
    func_00250D38();
    func_001A04E8();
}
