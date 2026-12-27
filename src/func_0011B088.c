#include "common.h"

typedef struct { unsigned int q __attribute__((mode(TI))); } Q_0011B088;
typedef struct { Q_0011B088 q[17]; } Body_0011B088;
typedef struct {
    Body_0011B088 body;
    s32 x110;
    char pad114[0x10];
    s32 x124;
} Obj_0011B088;
extern s32 D_002D9BE4[];
extern char D_002E5B28[];
void *func_0026DD50(s32, s32, s32);
void func_001C62F8(void *);
void func_00102B58(void *, s32);
f32 *func_001C8248(void *, char *, s32);
s32 func_0023FCD0(s32);

Obj_0011B088 *func_0011B088(Body_0011B088 *src, s32 arg1) {
    Obj_0011B088 *obj = func_0026DD50(0x1A0, 1, 1);

    obj->body = *src;
    ((u8 *)obj)[0x12] = 5;
    func_001C62F8(obj);
    func_00102B58(obj, 2);
    if (*func_001C8248(src, D_002E5B28, 0) == 1.0f) {
        D_002D9BE4[0]++;
    }
    obj->x124 = 1;
    obj->x110 = func_0023FCD0(arg1);
    return obj;
}
