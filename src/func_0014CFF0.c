#include "common.h"

typedef struct { f32 x, y, z; } Vec14CFF0;
typedef struct { s32 id; void *obj; Vec14CFF0 pos; Vec14CFF0 vel; } Msg14CFF0;
typedef struct { u32 start, end; f32 time; } Anim14CFF0;
typedef struct {
    s32 state;
    u8 pad4[0x18];
    Anim14CFF0 *anim;
    u8 pad20[0x48];
    void *unk68;
    u8 pad6C[0x30];
    s32 unk9C;
    s32 unkA0;
    u8 padA4[0x98];
    f32 *hp;
    u8 unk140[0x30];
    f32 oldHp;
} State14CFF0;

extern void func_00143170(void *, void *, s32);
extern void func_00142F30(void *);
extern void func_00102B58(void *, s32);
extern void func_0014CF30(void *);
extern f32 func_00101060(void *);
extern void func_0011D140(void *);
extern void func_001017B0(void *, s32, s32, f32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern void func_001CE918(void *);
extern long func_002565A0(f32);
extern void func_002D47E0(char *, ...);
extern void *func_002C5700(void *, s32, u32);
extern void (*D_002FDC80)(Msg14CFF0 *);
extern char D_002E8530[];

void func_0014CFF0(u8 *obj, State14CFF0 *st) {
    s32 hurtAnim;
    s32 idleAnim;
    Msg14CFF0 msg;

    if (st->unk68 != 0) {
        func_00143170(st->unk68, st->unk140, 1);
        func_00142F30(st->unk68);
    }
    obj[0x174] = 0;

    switch (st->state) {
    case 5:
        hurtAnim = 0x39;
        idleAnim = 0x32;
        break;
    case 2:
        hurtAnim = 0x1C;
        idleAnim = 0x17;
        break;
    case 7:
        hurtAnim = 0x53;
        idleAnim = 0x4D;
        break;
    case 3:
        hurtAnim = 0x2A;
        idleAnim = 0x26;
        break;
    case 6:
        hurtAnim = 0x46;
        idleAnim = 0x42;
        break;
    case 8:
        hurtAnim = 0x5C;
        idleAnim = 0x5A;
        break;
    case 4:
        hurtAnim = 0xF;
        idleAnim = 0xD;
        break;
    case 10:
        hurtAnim = 0x6D;
        idleAnim = 0x65;
        break;
    case 11:
        hurtAnim = 0x76;
        idleAnim = 0x72;
        break;
    case 12:
        hurtAnim = 0x7E;
        idleAnim = 0x7C;
        break;
    case 0:
        if (obj[0x13] == 'V') {
            func_00102B58(obj, 0x2E);
        } else {
            func_002C5700(obj + 0x150, 0, 0x2C);
        }
        return;
    }

    if (st->hp != 0) {
        f32 damage;

        if (D_002FDC80 != 0) {
            Vec14CFF0 *hit = (Vec14CFF0 *)(obj + 0x150);

            msg.pos.x = hit->x;
            msg.vel.x = msg.vel.y = msg.vel.z = 0.0f;
            msg.pos.y = hit->y;
            msg.pos.z = hit->z;
            msg.id = *(s32 *)(obj + 0x160);
            msg.obj = obj;
            D_002FDC80(&msg);
        }
        func_0014CF30(obj);
        damage = func_00101060(obj);
        *(s32 *)(obj + 0x160) = 0;
        if (*st->hp > -0.5f && damage > 0.000001f) {
            st->oldHp = *st->hp;
            *st->hp -= damage;
            func_002D47E0(D_002E8530, *(s32 *)(obj + 0xC), func_002565A0(*st->hp));
            if (*st->hp < 0.01f) {
                func_0011D140(obj);
                st->unkA0 = 0x81;
                func_001017B0(obj + 0x150, 0, 0, -1.0f);
                *st->hp = 0.0f;
                return;
            }
        }
        if (st->anim != 0) {
            f32 rate;

            func_001CE8E0(obj + 0x64, 1, st->anim->start, st->anim->end, st->anim->time, st->unk9C ? 0.2f : 0.0f);
            st->unkA0 = hurtAnim;
            rate = (f32)(st->anim->end - st->anim->start) / st->anim->time;
            if (*st->hp > -0.5f) {
                func_001017B0(obj + 0x150, 1, 1, rate);
            } else {
                func_001017B0(obj + 0x150, 0, 0, rate);
            }
        } else {
            st->unkA0 = idleAnim;
            if (*st->hp > -0.5f) {
                func_001017B0(obj + 0x150, 1, 1, 1.0f);
            } else {
                func_001017B0(obj + 0x150, 0, 0, 1.0f);
            }
            func_001CE918(obj + 0x64);
        }
    }
}
