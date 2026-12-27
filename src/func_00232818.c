#include "common.h"

typedef struct { s32 unk0; char pad[0x2B0]; } S_232818;
typedef struct { f32 m[4][4]; } Mtx_232818;
extern S_232818 D_003247FC[];
extern s32 D_00338720;
extern char *D_00338728[];
extern s32 D_00338750;
extern s32 D_00338754;
extern s32 D_00338758;
extern void func_001C8F70(char *);
extern void func_00274660(s32, s32, s32);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);

void func_00232818(void) {
    Mtx_232818 mtx;
    s32 *flags[5];

    flags[0] = &D_003247FC[0].unk0;
    flags[1] = &D_003247FC[1].unk0;
    flags[2] = &D_003247FC[2].unk0;
    flags[3] = &D_003247FC[3].unk0;
    flags[4] = &D_003247FC[4].unk0;
    if (D_00338754 != 0) {
        D_00338750 = D_00338754 - 1;
    } else {
        D_00338750 = 5;
    }
    if ((u32)D_00338754 < 5) {
        D_00338758 = D_00338754 + 1;
    } else {
        D_00338758 = 0;
    }
    if (D_00338750 == 5 && *flags[4] == 0) D_00338750 = 4;
    if (D_00338750 == 4 && *flags[3] == 0) D_00338750 = 3;
    if (D_00338750 == 3 && *flags[2] == 0) D_00338750 = 2;
    if (D_00338758 == 5 && *flags[4] == 0) D_00338758 = 4;
    if (D_00338758 == 4 && *flags[3] == 0) D_00338758 = 3;
    if (D_00338758 == 3 && *flags[2] == 0) D_00338758 = 0;
    if (D_00338754 == D_00338758) D_00338758 = 0;
    func_001C8F70(D_00338728[D_00338750]);
    func_001C8F70(D_00338728[D_00338754]);
    func_001C8F70(D_00338728[D_00338758]);
    func_00274660(D_00338720, *(s32 *)(D_00338728[D_00338750] + 0x2C), 8);
    func_00274660(D_00338720, *(s32 *)(D_00338728[D_00338754] + 0x2C), 8);
    func_00274660(D_00338720, *(s32 *)(D_00338728[D_00338758] + 0x2C), 8);
    func_0028C990(&mtx);
    func_00274ED8(*(s32 *)(D_00338728[D_00338754] + 0x2C), &mtx, 0);
    func_0028DF00(&mtx, 0.0f, 2.0943935f, 0.0f);
    func_00274ED8(*(s32 *)(D_00338728[D_00338750] + 0x2C), &mtx, 0);
    func_0028DF00(&mtx, 0.0f, -2.0943935f, 0.0f);
    func_00274ED8(*(s32 *)(D_00338728[D_00338758] + 0x2C), &mtx, 0);
    func_002751D8(*(s32 *)(D_00338728[D_00338750] + 0x2C));
    func_002751D8(*(s32 *)(D_00338728[D_00338754] + 0x2C));
    func_002751D8(*(s32 *)(D_00338728[D_00338758] + 0x2C));
}
