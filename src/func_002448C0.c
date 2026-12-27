#include "common.h"

typedef struct { f32 m[4][4]; } Mtx __attribute__((aligned(16)));
typedef struct { char pad[0x168]; f32 unk168; } State;
typedef struct { char pad[0x158]; State *state; } Obj;
typedef struct { char pad[0x2C]; Obj *obj; } Owner;
typedef struct { Owner *owner; s32 unk4, unk8; f32 *value; } Msg;
extern f32 D_00343700;
void func_00275280(Obj *, Mtx *);
void func_002568B0(State *, Obj *, Mtx *);

static inline s32 floorInt(f32 f){union{f32 f;u32 u;}v; s32 shift,m; v.f=f; shift=0x9D-((v.u>>23)&0xFF); if((u32)shift>=0x20) shift=0x1F; m=((v.u&0x7FFFFF)<<7)+0x40000000; if(f<0.0f) return -m>>shift; return m>>shift;}

s32 func_002448C0(s32 arg0, Msg *msg) {
    Mtx mtx;
    Obj *obj = msg->owner->obj;
    State *state = obj->state;
    f32 saved;
    u32 i;

    func_00275280(obj, &mtx);
    saved = D_00343700;
    for (i = 0; i < (u32)floorInt(*msg->value); i++) {
        func_002568B0(state, obj, &mtx);
        D_00343700 += 1.0f / 60.0f;
    }
    obj->state->unk168 = -1.0f;
    D_00343700 = saved;
    return 1;
}
