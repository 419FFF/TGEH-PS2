#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    char pad8[0x1F14 - 8];
    s32 unk1F14;
    s32 unk1F18;
    s32 unk1F1C;
    char pad1F20[0x1F64 - 0x1F20];
    s32 unk1F64;
    s32 unk1F68;
    s32 unk1F6C;
    char pad1F70[0x1FB4 - 0x1F70];
    s32 unk1FB4;
    s32 unk1FB8;
    s32 unk1FBC;
} S_func_002226D0;
extern S_func_002226D0 *D_00333F00;
extern f32 D_002DAB30;
extern f32 D_002DBDA4;
extern f32 D_002DBDA8;
extern char D_002F4E70[];
extern char D_002F4E80[];
extern char D_002F4E98[];
extern char D_00301A70[];
f32 func_0028AFE8(f32);
void func_0015EC50(s32);
void func_001E8D78(char *, char *, char *, f32);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
void func_002756A8(s32, s32);
void func_002229F0(void);
void func_00223AA0(void);

void func_002226D0(void) {
    S_func_002226D0 *s;

    D_002DBDA4 += D_002DAB30;
    D_002DBDA8 = func_0028AFE8(D_002DBDA4 * 8.0f) * 3.0f + 8.0f;
    s = D_00333F00;
    if (s->unk4 == 0) {
        func_0015EC50(0x13);
        func_001E8D78(D_00301A70, D_002F4E70, D_002F4E80, 85.0f);
    }
    if (s->unk1F14 != 0 && s->unk1F18 == 0) {
        s->unk1F18 = 1;
        func_0024D2C0(func_0024DD18(D_002F4E98), 0);
        func_002756A8(s->unk1F1C, 1);
    }
    if (s->unk1F64 != 0 && s->unk1F68 == 0) {
        s->unk1F68 = 1;
        func_0024D2C0(func_0024DD18(D_002F4E98), 0);
        func_002756A8(s->unk1F6C, 1);
    }
    if (s->unk1FB4 != 0 && s->unk1FB8 == 0) {
        s->unk1FB8 = 1;
        func_0024D2C0(func_0024DD18(D_002F4E98), 0);
        func_002756A8(s->unk1FBC, 1);
    }
    func_002229F0();
    if (s->unk0 != 0) {
        func_00223AA0();
    }
}
