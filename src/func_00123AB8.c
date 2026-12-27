#include "common.h"

typedef unsigned int Q00123AB8 __attribute__((mode(TI)));
typedef union { Q00123AB8 q[0x49]; struct { s32 state; char pad4[0x340]; s32 unk344; } f; } Blk00123AB8;
typedef struct { Blk00123AB8 blk; s32 a, b; f32 c; s32 unk49C; f32 d; s32 alt; s32 done; s32 unk4AC; } Def00123AB8;
typedef struct { char pad0[0x14]; u8 unk14; u8 unk15; char pad16[0x16]; s32 unk2C; char pad30[0xE0]; Blk00123AB8 *unk110; char pad114[0x61]; u8 unk175; } Obj00123AB8;
extern Def00123AB8 D_00300130;
extern s32 D_0031BECC[];
void func_001C6280(s32, s32);
void func_002756A8(s32, s32);
void func_001C3310(void *);
void func_001A4328(s32, s32, f32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_001CE9A0(void *, f32);

void func_00123AB8(Obj00123AB8 *obj) {
    Blk00123AB8 *data = obj->unk110;
    void *anim;

    if (obj->unk15 == 0x15 && data->f.state == 0x43) {
        anim = (char *)obj + 0x64;
        func_001C6280(obj->unk2C, data->f.unk344);
        func_002756A8(obj->unk2C, 1);
        obj->unk175 = 0;
        obj->unk14 = 2;
        func_001C3310((char *)obj + 0x170);
        func_001A4328(obj->unk2C, 1, 1.0f);
        *obj->unk110 = D_00300130.blk;
        if (D_00300130.alt != 0) {
            func_001CE8E0(anim, 2, D_00300130.a, D_00300130.b, D_00300130.c, 0.0f);
        } else {
            func_001CE8E0(anim, 1, D_00300130.a, D_00300130.b, D_00300130.c, 0.0f);
        }
        func_001CE9A0(anim, D_00300130.d);
        D_0031BECC[0] = 0;
        if (D_00300130.done != 0) {
            data->f.state = 0x4E;
        }
    }
}
