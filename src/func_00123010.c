#include "common.h"

typedef struct { u16 unk0; u16 unk2; char *unk4; char pad8[0x18]; f32 unk20; } Item123010;
typedef struct { char pad0[0x10]; s16 unk10; char pad12[6]; } Entry123010;
typedef struct { char pad0[0x10]; Entry123010 *unk10; } Table123010;
extern s32 D_003279E0[];
extern Table123010 *D_0031BEC4[];
extern u32 D_003390D0[];
extern Item123010 **D_003390D4[];
extern u32 D_00339148[];
void func_00275300(s32, char **);
f32 func_0028BD08(void *, void *);
void func_00253FE8(void *, s32);

void func_00123010(char *arg0)
{
    u32 i;
    char *a;
    char *b;

    if (D_0031BEC4[0]->unk10[D_003279E0[0]].unk10 != 0) {
        for (i = 0; i < D_003390D0[0]; i++) {
            if (D_003390D4[0][i]->unk2 == D_00339148[0]) {
                func_00275300(*(s32 *)(D_003390D4[0][i]->unk4 + 0x2C), &a);
                func_00275300(*(s32 *)(arg0 + 0x2C), &b);
                if (func_0028BD08(a + 0x30, b + 0x30) < D_003390D4[0][i]->unk20)
                    func_00253FE8(D_003390D4[0][i], 0);
            }
        }
    }
}
