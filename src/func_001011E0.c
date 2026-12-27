#include "common.h"

typedef struct { u8 state; f32 end; f32 time; } Timer_1011E0;
typedef struct { char pad[0xE0]; s32 list; } Res_1011E0;
s32 func_001CE9C8(void *);
void spawnPuffOfSmoke(void *, void *);
void func_002756A8(void *, s32);
void func_00186FE8(void *, void *);
void func_00102B58(void *, s32);
Res_1011E0 *func_0023FCD0(s32);
void func_00274298(void *, s32);
void func_00274660(s32, void *, s32);
void func_001C90B8(void *);
extern f32 D_002DAB30[];

void func_001011E0(char *obj)
{
    Timer_1011E0 *timer = (Timer_1011E0 *)(obj + 0x110);
    Res_1011E0 *res;

    switch (timer->state) {
    case 0:
        if (func_001CE9C8(obj + 0x64) == 0) {
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(*(void **)(obj + 0x2C), 0);
            timer->time = 0.0f;
            timer->end = 2.0f;
            timer->state = 1;
        }
        break;
    case 1:
        if (timer->end != -1.0f) {
            timer->time += D_002DAB30[0];
            if (timer->time > timer->end) {
                func_00186FE8(*(void **)(obj + 0x2C), obj);
                timer->end = -1.0f;
                func_00102B58(obj, 10);
                res = func_0023FCD0(*(s32 *)(*(char **)(obj + 0x20) + 8));
                func_00274298(*(void **)(obj + 0x2C), **(s32 **)(*(char **)(obj + 0x2C) + 0x2C));
                func_00274660(res->list, *(void **)(obj + 0x2C), 8);
                func_001C90B8(obj);
                *(u16 *)(obj + 0x10) = (*(u16 *)(obj + 0x10) | 0x100) & ~0x80;
            }
        }
        break;
    }
}
