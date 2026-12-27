#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_1F38 __attribute__((aligned(16)));
typedef struct { Vec_1F38 r0, r1, r2, pos; } Mtx_1F38;
typedef struct { f32 x, y, z; } V3_1F38;
typedef struct { s32 state; char pad4[0x18]; f32 unk1C; f32 unk20; char unk24[0xC]; s8 unk30; } Slot_1F38;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xB8]; V3_1F38 pos; char padF4[0x1C]; Slot_1F38 slot; } Ent_1F38;
typedef struct { s32 unk0; Ent_1F38 *ents[0x3C]; char padF4[8]; s32 unkFC; char pad100[0x380]; f32 speeds[4]; s8 idx; } Obj_1F38;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xB8]; V3_1F38 pos; char padF4[8]; f32 height; char pad100[0x10]; Obj_1F38 *obj; } Plr_1F38;
extern Plr_1F38 *D_00328C14;
extern char D_002F1C88[];
void func_001C8F70(void *);
void func_00275280(void *, void *);
void func_0028D7F8(void *, void *);
void func_0028D5A8(void *, void *);
void func_0028BB50(void *, void *);
void func_0028BBF8(void *, void *, void *);
f32 func_0028B798(f32, f32);
void func_0028DF00(void *, f32, f32, f32);
void func_00274ED8(void *, void *, s32);
void func_002751D8(void *);
f32 func_0028BF30(void *);
void func_0028C960(void *);
void func_0028C0A0(void *);
void func_0028C3A8(void *, void *, f32);
f32 *func_001C8248(void *, char *, s32);

static inline void start_1F38(Slot_1F38 *slot, f32 y, f32 t) {
    slot->state = 0xD;
    slot->unk1C = y;
    slot->unk20 = t;
}

void func_001F3810(s8 arg0, f32 angle) {
    Mtx_1F38 m0;
    Mtx_1F38 m1;
    Mtx_1F38 m2;
    Vec_1F38 dir;
    Vec_1F38 off;
    Vec_1F38 pos;
    Obj_1F38 **pobj = &D_00328C14->obj;
    Obj_1F38 *obj = *pobj;
    Slot_1F38 *slot = NULL;
    f32 *val;
    s32 i;

    for (i = 15; i < 0x3C; i++) {
        if (obj->ents[i]->slot.state == 0) {
            slot = &obj->ents[i]->slot;
            break;
        }
    }

    if (slot != NULL) {
        f32 a = (((arg0 * 90.0f) / 15.0f) - 45.0f) / 57.295776f;
        a += angle;
        func_001C8F70(obj->ents[i]);
        func_00275280(D_00328C14->model, &m0);
        {
            V3_1F38 *p = &D_00328C14->pos;
            off.x = p->x;
            off.y = p->y;
            off.z = p->z;
        }
        off.z += 2.0f * D_00328C14->height;
        func_0028D7F8(&off, &m0);
        {
            V3_1F38 *q = &obj->ents[i]->pos;
            pos.x = q->x;
            pos.y = q->y;
            pos.z = q->z;
        }
        m0.pos.x = off.x;
        m0.pos.y = off.y;
        m0.pos.z = off.z;
        func_0028D5A8(&pos, &m0);
        func_0028BB50(&m0.pos, &pos);
        func_00275280((*((Plr_1F38 **)(&D_0031BEB4)))->model, &m1);
        m1.pos.y = (m0.pos.y = m0.pos.y + (-30.0f));
        func_0028BBF8(&dir, &m1.pos, &m0.pos);
        if (dir.z != 0.0f) {
            func_0028DF00(&m0, 0.0f, a + func_0028B798(dir.x, dir.z), 0.0f);
        } else {
            func_0028DF00(&m0, 0.0f, a, 0.0f);
        }
        func_00274ED8(obj->ents[i]->model, &m0, 0);
        func_002751D8(obj->ents[i]->model);
        if (func_0028BF30(&dir) > 50.0f) {
            func_0028BF30(&dir);
        }
        func_0028C960(&m2);
        func_0028DF00(&m2, 0.0f, a, 0.0f);
        func_0028D5A8(&dir, &m2);
        func_0028C0A0(&dir);
        func_0028C3A8(slot->unk24, &dir, (*pobj)->speeds[(*pobj)->idx]);
        start_1F38(slot, m0.pos.y, (arg0 * 6.2831855f) / 15.0f);
        val = func_001C8248(obj->ents[i], D_002F1C88, 0);
        if (obj->unkFC >= 3) {
            *val = 1.0f;
        } else {
            *val = 0.0f;
        }
        slot->unk30 = arg0;
    }
}
