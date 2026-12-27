#include "common.h"

typedef struct { u16 unk0; u16 unk2; char pad[0x10]; s32 unk14; } Item1391F0;
typedef struct { s32 unk0; char pad4[0x340]; s32 unk344; char pad348[4]; f32 unk34C; } Obj1391F0;
extern s32 D_0031BEC0[];
extern u32 D_003390D0[];
extern Item1391F0 **D_003390D4[];
extern s32 D_00339168[];
extern s32 D_00300128[];
extern s32 D_00301478[];
extern char D_002D9CC0[];
void func_001D2F48(f32);
void func_001D2C70(s32);
s32 func_0024E710(void);
void func_0024A970(s32, s32, void *);
void func_0024AAB8(void);
s32 func_00252EB8(void *, Item1391F0 *);
void func_00253FE8(Item1391F0 *, s32);

void func_001391F0(void *arg0, Obj1391F0 *obj)
{
    u32 i;

    if (D_0031BEB4.unk0 == D_0031BEC0[0]) {
        obj->unk34C = 0.25f;
        func_001D2F48(0.25f);
        obj->unk344 = 0;
        obj->unk0 = 0x3F;
        if (func_0024E710() == 0) {
            func_0024A970(0, 0, D_002D9CC0);
        }
        func_001D2C70(1);
        D_00300128[0] = 1;
        D_00301478[0] = 1;
        for (i = 0; i < D_003390D0[0]; i++) {
            Item1391F0 *item = D_003390D4[0][i];
            if (item->unk2 == D_00339168[0]) {
                if (item->unk14 != 0) {
                    if (func_00252EB8(arg0, item) != 0) {
                        func_00253FE8(D_003390D4[0][i], 0);
                    }
                } else {
                    func_00253FE8(item, 0);
                }
            }
        }
    }
    func_0024AAB8();
}
