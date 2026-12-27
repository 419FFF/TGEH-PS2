#include "common.h"

typedef struct {
    u8 pad0[0xc];
    u8 unkC[0xc];
    u8 state;
    u8 pad19[3];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
} E2622;

extern volatile u32 D_00339AA4[];
extern E2622 *D_00339AB8[];
extern s32 D_0033AA5C[];
extern s32 D_0033AA60[];
extern s32 D_0033AA64[];
void func_002ABC80(s32, f32);
void func_002AB6C8(s32);
void func_002AB740(s32);
s32 func_00261AD0(s32);
void func_00288C08(s32);
s32 func_00261C30(s32, E2622 *);
void func_00262468(E2622 *);
void func_00262620(E2622 *);
void func_0026CE30(void *);
void func_0026E310(E2622 *);
void func_002ABC08(s32, s32);

void func_002622A0(void) {
    E2622 *e;
    u32 i;

    for (;;) {
        func_002ABC80(D_0033AA5C[0], -1.0f);
        func_002AB6C8(D_0033AA64[0]);
        while (D_00339AA4[0] != 0) {
            e = D_00339AB8[0];
            if (e->state == 1) {
                s32 file;
                s32 result;
                func_002AB740(D_0033AA64[0]);
                file = func_00261AD0(D_00339AB8[0]->unk1C);
                func_00288C08(D_00339AB8[0]->unk20);
                result = func_00261C30(file, D_00339AB8[0]);
                func_002AB6C8(D_0033AA64[0]);
                D_00339AB8[0]->unk24 = result;
                if (D_00339AB8[0]->state == 0) {
                    D_00339AB8[0]->unk28++;
                    D_00339AB8[0]->state = 2;
                    func_00262468(D_00339AB8[0]);
                } else if (D_00339AB8[0]->state == 3) {
                    D_00339AB8[0]->state = 2;
                    D_00339AB8[0]->unk2C--;
                    func_00262620(D_00339AB8[0]);
                } else {
                    D_00339AB8[0]->state = 2;
                }
            } else if (e->state == 0) {
                func_0026CE30(e);
                func_0026E310(D_00339AB8[0]);
            } else if (e->state == 4) {
                func_0026CE30(e->unkC);
                D_00339AB8[0]->state = 2;
            }
            func_002ABC08(D_0033AA60[0], 1);
            for (i = 1; i < D_00339AA4[0]; i++) {
                D_00339AB8[i - 1] = D_00339AB8[i];
            }
            D_00339AA4[0]--;
        }
        func_002AB740(D_0033AA64[0]);
    }
}
