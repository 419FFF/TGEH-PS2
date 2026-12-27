#include "common.h"

typedef struct { f32 x, y, z; } Vec_106;
typedef struct { s32 id; void *object; Vec_106 pos; Vec_106 dir; } Event_106;
typedef struct { u32 start, end; f32 speed; } Range_106;
typedef struct { Vec_106 pos; u8 pad[0x18]; u8 unk24; } Body_106;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x52];
    u8 anim[0xEC];
    Body_106 body;
} Obj_106;
typedef struct { u8 pad[0x20]; s32 state; } Ai_106;
extern void (*D_002FDC80)(Event_106 *);
extern char D_002E44F8[];
extern char D_002E4508[];
extern char D_002E4520[];
extern void *func_001C8248(void *, char *, s32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern void func_001017B0(void *, s32, s32, f32);

void func_00106310(Obj_106 *obj, Ai_106 *ai) {
    Body_106 *body = &obj->body;

    if (ai->state == 6 || ai->state == 5) {
        f32 *health;

        if (D_002FDC80 != 0) {
            Event_106 event;
            event.dir.x = event.dir.y = event.dir.z = 0.0f;
            event.pos.x = body->pos.x;
            event.pos.y = body->pos.y;
            event.pos.z = body->pos.z;
            event.id = *(s32 *)((u8 *)obj + 0x160);
            event.object = obj;
            D_002FDC80(&event);
        }
        health = func_001C8248(obj, D_002E44F8, 2);
        if (*health > 1.1f) {
            Range_106 *range;
            *health -= 1.0f;
            range = func_001C8248(obj, D_002E4508, 0);
            func_001CE8E0(obj->anim, 1, range->start, range->end, range->speed, 0.1f);
            func_001017B0(body, 1, 1, (f32)(range->end - range->start) / range->speed);
            ai->state = 9;
        } else {
            Range_106 *range = func_001C8248(obj, D_002E4520, 0);
            func_001CE8E0(obj->anim, 1, range->start, range->end, range->speed, 0.1f);
            func_001017B0(body, 0, 0, (f32)(range->end - range->start) / range->speed);
            ai->state = 10;
            *health = 0.0f;
            obj->flags |= 0x80;
        }
    }
    body->unk24 = 0;
}
