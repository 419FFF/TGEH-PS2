#include "common.h"

typedef int q128_115 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V4_115 __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } Mtx_115 __attribute__((aligned(16)));
typedef struct { u32 start; u32 end; f32 speed; } Frames_115;
typedef struct Node_115 { u8 pad0[0x20]; u16 flags; u8 pad22[0xA]; void **unk2C; } Node_115;
typedef struct { u8 pad0[0x48]; f32 scale; u8 pad4C[0x10]; u8 damage; } Shot_115;
typedef struct { u8 pad0[0x2C]; Node_115 *node; u8 pad30[0xE0]; Shot_115 *data; } Coconut_115;
typedef struct { u8 pad0[0xE0]; Node_115 *unkE0; } Scene_115;
typedef struct { q128_115 q[7]; } Coll_115;
typedef struct { u8 pad0[0x24]; u8 pending; } Msg_115;
typedef struct {
    u8 pad0[0xC];
    char *name;
    u8 pad10[0x1C];
    Node_115 *node;
    u8 pad30[0x34];
    u8 anim[0x34];
    void *skel;
    u8 pad9C[4];
    Coll_115 coll;
    u8 pad110[0x40];
    Msg_115 msg;
} Obj_115;
typedef struct {
    s32 state;
    s32 unk4;
    Frames_115 *unk8;
    Frames_115 *unkC;
    u8 pad10[0x60];
    u8 sense[0x230];
    f32 pos[3];
    u8 pad2AC[4];
    f32 unk2B0[3];
    Frames_115 *throwFrames;
    f32 *health;
    s32 unk2C4;
    s32 sound;
    Coconut_115 *coconut;
    u8 pad2D0[0xC];
    f32 unk2DC;
    f32 unk2E0;
    f32 unk2E4;
    f32 angle;
    f32 unk2EC;
    f32 unk2F0;
    u8 pad2F4[4];
    f32 unk2F8;
    u8 pad2FC[0xC];
    u8 damage;
} Monkey_115;
typedef struct { u8 buf[0x96C]; s32 count; } List_115;
typedef struct { s32 unk0; s32 found; u8 unk8[0x44]; f32 y; u8 unk50[0x10]; } Hit_115;

extern f32 D_002DAB30;
extern char D_002E54E0[], D_002E54F0[], D_002E5500[], D_002E5518[], D_002E5530[], D_002E5550[], D_002E5570[];
extern char D_002E5588[], D_002E55A0[], D_002E55B0[], D_002E55C8[], D_002E55D8[], D_002E55E8[];
extern s32 D_0031BF64;

f32 func_00101060(Obj_115 *);
f32 func_00101730(f32, f32);
void func_001017B0(Msg_115 *, s32, s32, f32);
void func_00104D20(Coconut_115 *);
void func_00104D40(Coconut_115 *);
Coconut_115 *func_001159B0(void);
void func_00115A40(Obj_115 *, Monkey_115 *);
void func_00143C40(f32 *);
s32 func_00144600(Obj_115 *, u8 *, s32, s32, f32, f32);
s32 func_0014CDF0(Obj_115 *);
void func_0014CF30(Obj_115 *);
void func_00153D08(Obj_115 *, s32 *);
void func_00153EC8(Obj_115 *, s32 *);
void func_0016E2F8(Mtx_115 *, V4_115 *, s32);
s32 func_0016FFC8(f32 *, List_115 *, void *, f32);
s32 func_00170B48(f32 *, f32 *, List_115 *, Hit_115 *, s32);
void *func_001C8248(Obj_115 *, char *, s32);
Coll_115 *func_001C8808(Obj_115 *, char *);
void func_001CE058(s32, s32, s32, s32, f32, f32);
s32 func_001CE448(s32);
void func_001CE8E0(u8 *, s32, u32, u32, f32, f32);
f32 func_001CE968(u8 *);
s32 func_001CE9C8(u8 *);
Scene_115 *func_0023F970(void *);
void func_0023F9F0(Coconut_115 *);
void func_0024D2C0(s32, s32);
s32 func_0024DD18(char *);
long func_002565A0(f32);
s32 func_00259C20(void *, char *);
void func_00259CD8(void *, s32, Mtx_115 *);
void func_00274298(Node_115 *, s32);
void func_00274660(Node_115 *, Node_115 *, s32);
void func_00274ED8(Node_115 *, Mtx_115 *, s32);
void func_002751D8(Node_115 *);
void func_00275280(Node_115 *, Mtx_115 *);
void func_002756A8(Node_115 *, s32);
void func_0028BA40(f32 *, f32 *);
void func_0028BB50(f32 *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
void func_0028C990(Mtx_115 *);
void func_0028D020(Mtx_115 *, Mtx_115 *);
void func_0028D510(f32 *, f32 *, Mtx_115 *);
void func_0028D5A8(f32 *, Mtx_115 *);
void func_0028D7F8(f32 *, Mtx_115 *);
void func_0028E660(Mtx_115 *);
void func_002C5700(void *, s32, s32);
void func_002C6228(char *, char *, char *);
void func_002D47E0(char *, ...);

static inline void vecCopy_115(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 fabs_115(f32 x) {
    return x >= 0.0f ? x : -x;
}

static inline void play_115(Obj_115 *obj, s32 mode, Frames_115 *f, f32 blend) {
    func_001CE8E0(obj->anim, mode, f->start, f->end, f->speed, blend);
}

void func_00115BC0(Obj_115 *obj, Monkey_115 *data) {
    Mtx_115 m1, m2, m3;
    List_115 list;
    Hit_115 hit;

    if (data->state <= 8) {
        Msg_115 *msg = &obj->msg;

        if (msg->pending) {
            msg->pending = 0;
            func_001017B0(msg, 1, 1, 1.0f);
            *data->health -= func_00101060(obj);
            func_002D47E0(D_002E54F0, obj->name, func_002565A0(*data->health));
            if (*data->health <= 2.0f) {
                func_0014CF30(obj);
                data->state = 9;
                if (data->coconut) {
                    func_00104D20(data->coconut);
                    func_002756A8(data->coconut->node, 0);
                    data->coconut = 0;
                }
            }
        }
    }
    switch (data->state) {
    case 0:
        data->unk8 = func_001C8248(obj, D_002E5500, 1);
        data->unkC = func_001C8248(obj, D_002E5518, 1);
        data->unk4 = 0;
        *data->health = 3.0f;
        func_00153EC8(obj, &data->unk4);
        data->state = 1;
    case 1:
        func_00153D08(obj, &data->unk4);
        if ((func_00144600(obj, data->sense, 2, 0, 0.0f, 0.0f) & 3) && func_0014CDF0(obj)) {
            data->state = 2;
        }
        break;
    case 2:
        play_115(obj, 1, func_001C8248(obj, D_002E5530, 1), 0.2f);
        data->state = 3;
    case 3:
        func_00115A40(obj, data);
        if (!func_001CE9C8(obj->anim)) {
            play_115(obj, 2, func_001C8248(obj, D_002E5550, 1), 0.2f);
            data->state = 4;
            data->unk2DC = 0.0f;
        }
        break;
    case 4: {
        s32 r;

        if (!func_001CE9C8(obj->anim)) {
            play_115(obj, 2, func_001C8248(obj, D_002E5550, 1), 0.2f);
        }
        func_00115A40(obj, data);
        data->unk2E4 += D_002DAB30;
        r = func_00144600(obj, data->sense, 0xB, 0, 0.0f, 0.0f);
        if (!(r & 3)) {
            if (data->unk2E4 >= 0.5f) {
                func_0014CF30(obj);
                data->state = 5;
                break;
            }
        } else {
            data->unk2E4 = 0.0f;
        }
        data->unk2DC -= D_002DAB30;
        if ((r & 0x40) && data->unk2DC <= 0.0f) {
            data->state = 7;
            play_115(obj, 1, data->throwFrames, 0.2f);
        }
        break;
    }
    case 7:
        if (!data->coconut) {
            Shot_115 *shot;

            data->coconut = func_001159B0();
            if (!data->coconut) {
                play_115(obj, 2, func_001C8248(obj, D_002E5550, 1), 0.2f);
                data->state = 4;
                break;
            }
            shot = data->coconut->data;
            shot->damage = data->damage;
            shot->scale = 1.25f;
        }
        func_00274298(data->coconut->node, D_0031BF64);
        func_00274660(func_0023F970(obj->node)->unkE0, data->coconut->node, 8);
        data->state = 8;
    case 8: {
        f32 t = func_001CE968(obj->anim);
        f32 end = *(f32 *)func_001C8248(obj, D_002E5570, 1);
        f32 release = *(f32 *)func_001C8248(obj, D_002E5588, 1);

        func_00115A40(obj, data);
        func_00259CD8(obj->skel, func_00259C20(obj->skel, D_002E55A0), &m1);
        func_00275280(obj->node, &m2);
        func_0028D020(&m1, &m2);
        func_0028E660(&m1);
        func_00274ED8(data->coconut->node, &m1, 0);
        if (t >= release && (data->coconut->node->flags & 1)) {
            func_002756A8(data->coconut->node, 1);
            func_002751D8(data->coconut->node);
            func_0023F9F0(data->coconut);
        }
        if (t >= end) {
            func_00104D40(data->coconut);
            data->state = 4;
            data->coconut = 0;
            data->unk2DC = data->unk2E0;
        }
        break;
    }
    case 5: {
        Frames_115 *f = func_001C8248(obj, D_002E55B0, 1);
        f32 turn;

        play_115(obj, 1, f, 0.1f);
        turn = func_00101730(data->unk2EC, data->angle);
        if (fabs_115(turn) > 1.5707964f) {
            data->angle += 3.1415927f;
            func_00143C40(&data->angle);
            turn = func_00101730(data->unk2EC, data->angle);
        }
        data->unk2F0 = turn / ((f32)(f->end - f->start) / f->speed);
        data->state = 6;
    }
    case 6: {
        if (!func_001CE9C8(obj->anim)) {
            data->state = 0;
            data->unk2EC = data->angle;
        } else {
            data->unk2EC += data->unk2F0 * D_002DAB30;
        }
        func_0028C990(&m1);
        vecCopy_115(m1.m[3], data->pos);
        func_002C5700(&m2, 0, sizeof(V4_115));
        m2.m[0][1] = 1.0f;
        m2.m[0][3] = data->unk2EC;
        func_00259CD8(obj->skel, func_00259C20(obj->skel, D_002E54E0), &m3);
        func_0028D020(&m3, &m1);
        func_0016E2F8(&m1, (V4_115 *)&m2, 0);
        func_00274ED8(obj->node, &m1, 0);
        break;
    }
    case 9: {
        s32 sfx;

        func_001CE058(data->sound, 1, 0, 8, 24.0f, 0.2f);
        data->state = 10;
        func_002C6228((char *)&m1, D_002E55C8, obj->name);
        sfx = func_0024DD18((char *)&m1);
        func_001017B0(&obj->msg, 1, 1, 2.0f);
        func_0024D2C0(sfx, 0);
        break;
    }
    case 10:
        if (func_001CE448(data->sound)) {
            break;
        }
        data->unk2F8 = 0.0f;
        data->state = 11;
    case 11: {
        void *r;
        f32 y;

        data->unk2F8 -= D_002DAB30 * 3000.0f;
        func_00275280(obj->node, &m1);
        m1.m[3][1] += data->unk2F8 * D_002DAB30;
        func_00274ED8(obj->node, &m1, 0);
        func_0028D510(m2.m[0], data->unk2B0, &m1);
        func_0028BA40(m1.m[3], m2.m[0]);
        list.count = 0;
        r = func_0023F970(*obj->node->unk2C);
        list.count = func_0016FFC8(m1.m[3], &list, r, 200.0f);
        vecCopy_115(m2.m[1], (f32 *)((u8 *)obj + 0xE8));
        func_0028D7F8(m2.m[1], &m1);
        y = m2.m[1][1];
        m2.m[2][0] = m2.m[1][0];
        m2.m[2][2] = m2.m[1][2];
        m2.m[1][1] = y + 500.0f;
        m2.m[2][1] = y - *(f32 *)((u8 *)obj + 0xF8);
        if (func_00170B48(m2.m[1], m2.m[2], &list, &hit, 0) && hit.found) {
            m1.m[3][1] = hit.y;
            data->state = 12;
            func_001CE058(data->sound, 1, 8, 0xFFFF, 24.0f, 0.2f);
            func_00274ED8(obj->node, &m1, 0);
            func_002751D8(obj->node);
            obj->coll = *func_001C8808(obj, D_002E55D8);
        }
        break;
    }
    case 12: {
        f32 *v;

        if (func_001CE448(data->sound)) {
            break;
        }
        obj->msg.pending = 0;
        data->state = 13;
        data->unk8 = func_001C8248(obj, D_002E55E8, 1);
        data->unkC = 0;
        func_00275280(obj->node, &m3);
        func_00259CD8(obj->skel, 0, &m1);
        play_115(obj, 2, data->unk8, 0.0f);
        func_00259CD8(obj->skel, 0, &m2);
        v = (f32 *)&list;
        func_0028BBF8(v, m2.m[3], m1.m[3]);
        func_0028D5A8(v, &m3);
        func_0028BB50(m3.m[3], v);
        func_00274ED8(obj->node, &m3, 0);
        func_002751D8(obj->node);
        break;
    }
    }
}
