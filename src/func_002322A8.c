#include "common.h"

typedef struct { char pad[0x2C]; s32 unk2C; } Obj2322A8;
extern s32 D_00338720;
extern Obj2322A8 *D_00338728[];
extern s32 D_00338750;
extern u32 D_00338754;
extern s32 D_00338758;
extern s32 D_00338770;
void func_001C8F70(Obj2322A8 *);
s32 func_00231DF0(s32);
void func_00274660(s32, s32, s32);
void func_00274ED8(s32, f32 (*)[4], s32);
void func_002751D8(s32);
void func_0028C990(f32 (*)[4]);

void func_002322A8(void) {
    f32 m[4][4];
    s32 r;

    if (D_00338754 != 0) {
        D_00338750 = D_00338754 - 1;
    } else {
        D_00338750 = 5;
    }
    if (D_00338754 < 5) {
        D_00338758 = D_00338754 + 1;
    } else {
        D_00338758 = 0;
    }
    r = func_00231DF0(D_00338770);
    if (r == 6) {
        D_00338758 = r;
    } else if (r == 7) {
        D_00338758 = r;
    }
    func_001C8F70(D_00338728[D_00338754]);
    func_001C8F70(D_00338728[D_00338758]);
    func_00274660(D_00338720, D_00338728[D_00338754]->unk2C, 8);
    func_00274660(D_00338720, D_00338728[D_00338758]->unk2C, 8);
    func_0028C990(m);
    func_00274ED8(D_00338728[D_00338754]->unk2C, m, 0);
    if (r == 6) {
        func_00274ED8(D_00338728[D_00338758]->unk2C, m, 0);
    } else {
        m[3][1] = 500.0f;
        func_00274ED8(D_00338728[D_00338758]->unk2C, m, 0);
        m[3][1] = 0.0f;
    }
    func_002751D8(D_00338728[D_00338754]->unk2C);
    func_002751D8(D_00338728[D_00338758]->unk2C);
}
