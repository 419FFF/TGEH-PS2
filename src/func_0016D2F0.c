#include "common.h"

typedef struct { s32 unk0; f32 t; s32 state; s32 unkC[2]; s32 handle0; s32 handle1; s32 unk1C[6]; s32 done0; s32 done1; s32 mode0; s32 mode1; } Obj16D2F0;
extern s32 D_002D9FD4;
extern s32 D_002D9FD8;
extern s32 func_0016D270(Obj16D2F0 *obj);
extern void func_0016D0A0(Obj16D2F0 *obj, s32 i);
extern s32 func_0016D238(Obj16D2F0 *obj, s32 i);
extern void func_0016CEE0(Obj16D2F0 *obj, s32 i);
extern void func_0016D1E0(Obj16D2F0 *obj, s32 i);
extern void func_0016D018(Obj16D2F0 *obj, s32 i);
extern void func_002A90D8(s32 handle, s32 value);

void func_0016D2F0(Obj16D2F0 *obj)
{
    if (func_0016D270(obj)) {
        switch (obj->state) {
        case 0:
            break;
        case 1:
            obj->t = 0.0f;
            func_0016D0A0(obj, 0);
            if (D_002D9FD4)
                func_0016D0A0(obj, 1);
            obj->done0 = 0;
            if (D_002D9FD4)
                obj->done1 = 0;
            obj->state = 2;
            break;
        case 2:
            if (func_0016D238(obj, 0) && !obj->done0)
                obj->done0 = 1;
            if (D_002D9FD4 && func_0016D238(obj, 1) && !obj->done1)
                obj->done1 = 1;
            obj->t = 0.0f;
            func_0016CEE0(obj, 0);
            if (D_002D9FD4)
                func_0016CEE0(obj, 1);
            if (obj->done0 && (!D_002D9FD4 || obj->done1)) {
                obj->t = 0.0f;
                func_0016CEE0(obj, 0);
                if (D_002D9FD4)
                    func_0016CEE0(obj, 1);
                func_0016D1E0(obj, 0);
                if (D_002D9FD4)
                    func_0016D1E0(obj, 1);
                obj->state = 3;
            }
            break;
        case 3:
            obj->t += 0.0319999978f;
            if (obj->t > 1.0f)
                obj->t = 1.0f;
            func_0016CEE0(obj, 0);
            if (D_002D9FD4)
                func_0016CEE0(obj, 1);
            if (obj->mode0 == 0 || obj->mode0 == 2)
                func_002A90D8(obj->handle0, D_002D9FD8);
            if (D_002D9FD4 && (obj->mode1 == 0 || obj->mode1 == 2))
                func_002A90D8(obj->handle1, D_002D9FD8);
            break;
        case 4:
            obj->t -= 0.0319999978f;
            if (obj->t <= 0.0f)
                obj->t = 0.0f;
            func_0016CEE0(obj, 0);
            if (D_002D9FD4)
                func_0016CEE0(obj, 1);
            if (obj->t == 0.0f) {
                func_0016D018(obj, 0);
                if (D_002D9FD4)
                    func_0016D018(obj, 1);
                obj->state = 0;
            }
            break;
        }
    }
}
