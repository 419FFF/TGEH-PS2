#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_11D5E8 __attribute__((aligned(16)));
typedef struct { Vec_11D5E8 row[3]; Vec_11D5E8 pos; } Mtx_11D5E8;
typedef struct { f32 x, y; } V2_11D5E8 __attribute__((aligned(16)));
typedef struct {
    char pad0[0x2C]; s32 model; f32 minX; char pad34[4]; f32 minY; char pad3c[4]; f32 maxX; char pad44[4]; f32 maxY;
    char pad4c[0xC8]; u32 type; s32 kind; f32 angle; f32 lastTime; char pad124[0x3C]; char box[0x28]; f32 timer;
} Obj_11D5E8;
typedef struct Node_11D5E8 { struct Node_11D5E8 *next; s32 pad4; Obj_11D5E8 *obj; } Node_11D5E8;
typedef struct { char pad0[0x2B0]; Node_11D5E8 *list; } Arg_11D5E8;
extern f32 D_00342D40[];
extern f32 D_00343700;
void func_0011B198(Obj_11D5E8 *, Mtx_11D5E8 *);
void func_0011B2A8(Obj_11D5E8 *, Mtx_11D5E8 *);
void func_0011D518(s32, Mtx_11D5E8 *, s32, s32);
void func_0018F1D8(void *, V2_11D5E8 *, V2_11D5E8 *, f32);
void func_0018F400(void *, Arg_11D5E8 *, Vec_11D5E8 *);
void func_00277010(s32, Mtx_11D5E8 *);
void func_002839D8(Mtx_11D5E8 *);
void func_0028BBF8(Vec_11D5E8 *, Vec_11D5E8 *, f32 *);
f32 func_0028BE78(Vec_11D5E8 *, f32 *);
void func_0028C990(Mtx_11D5E8 *);

void func_0011D5E8(Arg_11D5E8 *arg0) {
    Mtx_11D5E8 m;
    Vec_11D5E8 off;
    V2_11D5E8 min;
    V2_11D5E8 max;
    Node_11D5E8 *node;
    Obj_11D5E8 *obj;
    f32 dt;

    func_0028C990(&m);
    for (node = arg0->list; node != 0; node = node->next) {
        obj = node->obj;
        if (obj->lastTime == 0.0f) {
            obj->lastTime = D_00343700;
            dt = 0.0f;
        } else {
            dt = D_00343700 - obj->lastTime;
            obj->lastTime = D_00343700;
        }
        if (obj->type != 0xFFFF) {
            func_00277010(obj->model, &m);
            switch (obj->type) {
            case 0:
                obj->angle += dt * 4.0f;
                while (obj->angle > 6.28318f) {
                    obj->angle -= 6.28318f;
                }
                if (obj->kind != 0x15) {
                    func_0011B198(obj, &m);
                }
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                func_0011B2A8(obj, &m);
                break;
            }
            func_0028BBF8(&off, &m.pos, D_00342D40);
            if (func_0028BE78(&off, D_00342D40 - 4) > 0.5f) {
                func_002839D8(&m);
                if (obj->type != 2 && obj->type != 3) {
                    func_0011D518(obj->model, &m, 1, 0);
                    if (obj->timer == 0.0f) {
                        if (obj->minX < 10000.0f) {
                            min.x = obj->minX;
                            min.y = obj->minY;
                            max.x = obj->maxX;
                            max.y = obj->maxY;
                            func_0018F1D8(obj->box, &max, &min, 50.0f);
                        }
                    } else {
                        func_0018F400(obj->box, arg0, &m.pos);
                    }
                } else {
                    func_0011D518(obj->model, &m, 0, 0);
                }
            }
        }
    }
}
