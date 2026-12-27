#include "common.h"

typedef struct { u8 pad0[0x18]; u8 state; u8 pad19[3]; s32 unk1C; s32 unk20; s32 unk24; u16 unk28; u16 unk2A; u16 unk2C; } S262620;
extern volatile u32 D_00339AA4;
extern S262620 *D_00339AB8[];
extern s32 D_0033AA64;
void *func_00261AD0(s32);
void func_00261CF0(void *, S262620 *);
void func_002AB6C8(s32);
void func_002AB740(s32);
void func_00262620(S262620 *s) {
    void *obj;
    u32 i;

    obj = func_00261AD0(s->unk1C);
    func_002AB6C8(D_0033AA64);
    switch (s->state) {
    case 0:
        break;
    case 1:
        if (++s->unk2C == s->unk28) {
            if (D_00339AB8[0] != s) {
                for (i = 1; i < D_00339AA4; i++) {
                    if (D_00339AB8[i] == s) {
                        D_00339AA4--;
                        for (; i < D_00339AA4; i++) {
                            D_00339AB8[i] = D_00339AB8[i + 1];
                        }
                        break;
                    }
                }
                s->unk24 = 0;
                s->state = 3;
            } else {
                s->state = 3;
            }
        }
        break;
    case 2:
        if (++s->unk2C == s->unk28) {
            func_00261CF0(obj, s);
            s->unk24 = 0;
            s->state = 3;
        }
        break;
    case 3:
        break;
    case 4:
        break;
    }
    func_002AB740(D_0033AA64);
}
