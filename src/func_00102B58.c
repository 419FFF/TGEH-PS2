#include "common.h"

typedef struct { char pad[0x15]; u8 state; } Obj_102B58;
typedef struct { void (*enter)(Obj_102B58 *); s32 unk4; void (*leave)(Obj_102B58 *); } State_102B58;
extern State_102B58 D_002D97B8[];
void func_0023F9F0(Obj_102B58 *);

void func_00102B58(Obj_102B58 *obj, s32 state)
{
    if (obj != (Obj_102B58 *)D_0031BEB4.unk0 || state == 0x15 || state == 0) {
        if (D_002D97B8[obj->state].leave) {
            State_102B58 *e = &D_002D97B8[obj->state];
            e->leave(obj);
        }
        obj->state = state;
        if (D_002D97B8[obj->state].enter) {
            D_002D97B8[obj->state].enter(obj);
        }
        func_0023F9F0(obj);
    }
}
