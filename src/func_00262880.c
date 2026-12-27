#include "common.h"

typedef struct { char pad0[0xC]; char unkC[0xC]; u8 unk18; u8 pad19[3]; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u16 unk2C; } S262880;
extern s32 D_002DCC14[];
extern volatile s32 D_00339AA4[];
extern S262880 *D_00339AB8[];
extern s32 D_0033AA58[];
extern s32 D_0033AA5C[];
extern s32 D_0033AA64[];
s32 func_00261AD0(s32);
s32 func_00261C30(s32, S262880 *);
void func_0026CE30(void *);
void func_00288C08(void *);
void func_00288C48(void *, s32);
void func_002AB6C8(s32);
void func_002AB740(s32);
s32 func_002AB918(void);
void func_002ABC08(s32, s32);

void func_00262880(S262880 *arg0, s32 arg1) {
    char buf[0x100];

    func_002AB6C8(D_0033AA64[0]);
    switch (arg0->unk18) {
    case 0:
        break;
    case 1:
    case 2:
        arg0->unk2C--;
        break;
    case 3: {
        s32 h;
        arg0->unk2C--;
        h = func_00261AD0(arg0->unk1C);
        if (func_002AB918() == D_0033AA58[0] || arg1 == 0) {
            s32 r;
            func_002AB740(D_0033AA64[0]);
            func_00288C48(buf, 0x100);
            func_00288C08((void *)arg0->unk20);
            r = func_00261C30(h, arg0);
            func_00288C08(buf);
            func_002AB6C8(D_0033AA64[0]);
            arg0->unk24 = r;
            arg0->unk18 = 2;
        } else {
            D_002DCC14[0]++;
            arg0->unk18 = 1;
            D_00339AB8[D_00339AA4[0]] = arg0;
            D_00339AA4[0]++;
            func_002ABC08(D_0033AA5C[0], 1);
        }
        break;
    }
    case 4:
        arg0->unk2C--;
        func_0026CE30(arg0->unkC);
        arg0->unk18 = 2;
        break;
    }
    func_002AB740(D_0033AA64[0]);
}
