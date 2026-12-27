#include "common.h"

typedef struct {
    u8 pad0[0x13];
    u8 type;
    u8 pad14[0x18];
    s32 unk2C;
    u8 pad30[0x110];
    s32 count;
    s16 ids[1];
} Obj101F88;

extern u32 D_002DABB0[];
extern Obj101F88 *D_0031C1D8[];
extern void func_00275300(s32, s32 *);
extern f32 func_0028BE18(s32, s32);
extern void func_001C90B8(Obj101F88 *);

void func_00101F88(void) {
    u32 i, j;
    s32 a, b;

    for (i = 0; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i]->type == 0x19) {
            func_00275300(D_0031C1D8[i]->unk2C, &a);
            for (j = 0; j < D_002DABB0[0]; j++) {
                if (D_0031C1D8[j] != NULL && D_0031C1D8[j]->type == 0x30) {
                    func_00275300(D_0031C1D8[j]->unk2C, &b);
                    if (func_0028BE18(a + 0x30, b + 0x30) < 10000.0f) {
                        func_001C90B8(D_0031C1D8[i]);
                        D_0031C1D8[j]->ids[D_0031C1D8[j]->count++] = i;
                        break;
                    }
                }
            }
        }
    }
}
