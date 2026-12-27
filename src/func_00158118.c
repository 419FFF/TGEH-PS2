#include "common.h"

typedef struct { f32 x, y, z; } V3_158118;
typedef struct {
    s32 unk0;
    u8 pad4[0x68];
    V3_158118 pos;
    u8 pad78[0xC8];
    u8 unk140[0x124];
    u32 state;
    u8 pad268[0x38];
    u8 unk2A0[0x10];
    s32 *unk2B0;
} Actor_158118;
typedef struct {
    u8 pad0[0x64];
    u8 unk64[0xAC];
    Actor_158118 *actor;
    u8 pad114[0x3C];
    u8 unk150[0x24];
    u8 unk174;
} Obj_158118;
typedef struct { u8 pad0[0x54]; V3_158118 pos; } Ret_158118;
typedef struct { u8 pad0[0x24]; u8 flag; } Sub_158118;
extern char D_002E9148[];
void func_00153D08(Obj_158118 *, Actor_158118 *);
void func_00153EC8(Obj_158118 *, Actor_158118 *);
Ret_158118 *func_001C8808(Obj_158118 *, char *);
s32 func_001CE9C8(void *);
void func_0028BC88(void *);
void func_0028BD08(void *, void *);

void func_00158118(Obj_158118 *arg0)
{
    Actor_158118 *a = arg0->actor;
    Sub_158118 *sub = (Sub_158118 *)arg0->unk150;

    switch (a->state) {
    case 0:
        a->unk0 = 2;
        func_0028BC88(&a->pos);
        func_00153EC8(arg0, a);
        a->state = 1;
    case 1:
        if (sub->flag) {
            a->state = 2;
            sub->flag = 0;
        }
        break;
    case 2: {
        Ret_158118 *r;
        V3_158118 *src;
        V3_158118 *dst;
        a->state = 3;
        r = func_001C8808(arg0, D_002E9148);
        dst = &a->pos;
        src = &r->pos;
        a->pos.x = r->pos.x;
        dst->y = src->y;
        dst->z = src->z;
    }
    case 3:
        func_0028BD08(a->unk140, a->unk2A0);
        break;
    case 4:
        if (func_001CE9C8(arg0->unk64) == 0) {
            *a->unk2B0 = 0;
        }
        break;
    }
    if (a->state != 4) {
        func_00153D08(arg0, a);
    }
}
