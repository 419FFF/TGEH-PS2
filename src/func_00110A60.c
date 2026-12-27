#include "common.h"

typedef struct { f32 x, y, z; } Vec110A60;
typedef struct { Vec110A60 pos; u8 padC[4]; s32 unk10; u8 pad14[0x10]; u8 unk24; } Body110A60;
typedef struct { u8 pad0[0xC]; char *name; u8 pad10[0x54]; u8 anim[0xEC]; Body110A60 body; } Obj110A60;
typedef struct { s32 start; s32 end; f32 speed; } Range110A60;
typedef struct { s32 state; u8 pad4[0x20]; Range110A60 *range; u8 pad28[0x80]; s32 unkA8; } State110A60;
typedef struct { s32 id; Obj110A60 *object; Vec110A60 pos; Vec110A60 dir; } Event110A60;
extern void (*D_002FDC80)(Event110A60 *);
extern char D_002E4F58[];
extern char D_002E4F68[];
extern f32 *func_001C8248(Obj110A60 *, char *, s32);
extern void func_0014CF30(Obj110A60 *);
extern f32 func_00101060(Obj110A60 *);
extern long func_002565A0(f32);
extern void func_002D47E0(char *, char *, long);
extern void func_0011D140(Obj110A60 *);
extern void func_001017B0(Body110A60 *, s32, s32, f32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_00110590(Obj110A60 *);

void func_00110A60(Obj110A60 *obj, State110A60 *s)
{
    Body110A60 *body = &obj->body;
    f32 *health;
    f32 damage;
    Event110A60 event;

    body->unk24 = 0;
    health = func_001C8248(obj, D_002E4F58, 2);
    if (D_002FDC80 != 0) {
        event.pos.x = body->pos.x;
        event.dir.x = event.dir.y = event.dir.z = 0.0f;
        event.pos.y = body->pos.y;
        event.pos.z = body->pos.z;
        event.id = body->unk10;
        event.object = obj;
        D_002FDC80(&event);
    }
    func_0014CF30(obj);
    damage = func_00101060(obj);
    body->unk10 = 0;
    if (*health > -0.5f && damage > 0.000001f) {
        *health -= damage;
        func_002D47E0(D_002E4F68, obj->name, func_002565A0(*health));
        if (*health < 0.01f) {
            func_0011D140(obj);
            s->state = 0;
            s->unkA8 = 0x81;
            func_001017B0(body, 0, 0, -1.0f);
            *health = 0.0f;
            return;
        }
    }
    func_001CE8E0(obj->anim, 1, s->range->start, s->range->end, s->range->speed, 0.2f);
    s->state = 8;
    func_001017B0(body, 1, 1, (f32)(u32)(s->range->end - s->range->start) / s->range->speed);
    func_00110590(obj);
}
