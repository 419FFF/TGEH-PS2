#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct Obj Obj;
typedef struct {
    s32 unk0; void *unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; V3 pos; u8 pad24[4]; s32 unk28; f32 unk2C;
    u8 pad30[0x18]; u8 unk48; u8 pad49[0xB];
} State;
struct Obj {
    u8 pad0[0xC]; char *name; u8 pad10[3]; u8 type; u8 pad14[0x18]; s32 model; u8 pad30[0xE0]; State *state;
};
typedef struct { u8 pad0[0x54]; V3 pos; } Tgt;
extern Obj **D_002D9B34;
extern s32 D_002D9B38, D_002D9B3C;
extern u32 D_002DABB0;
extern Obj *D_0031C1D8[];
extern char D_002E46B0[], D_002E46C8[], D_002E46D8[], D_002E46E8[], D_002E46F8[], D_002E4708[];
extern char D_002E4718[], D_002E4728[], D_002E4730[], D_002E4738[], D_002E4748[];
extern State *func_0026DD50(s32, s32, s32);
extern void *func_001C8248(Obj *, char *, s32);
extern Tgt *func_001C88D0(Obj *, char *);
extern void func_00275280(s32, f32 (*)[4]);
extern f32 func_00143E10(f32, f32);
extern void func_00141068(Obj *);
extern s32 func_001CDC80(Obj *, char *);
extern void func_00288C08(char *);
extern s32 func_0027C500(char *, char *, s32);
extern Obj **func_0026E1B0(Obj **, s32, s32, s32);
extern void func_002D47E0(char *, s32);

static __inline__ void v3copy(V3 *d, V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static __inline__ void v3set(V3 *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_00108A50(Obj *obj)
{
    State *s;
    Tgt *t;
    V3 *p;
    f32 *mode;
    f32 m[4][4];
    u32 i;

    s = func_0026DD50(0x54, 1, 1);
    obj->state = s;
    s->unk4 = func_001C8248(obj, D_002E46B0, 0);
    t = func_001C88D0(obj, D_002E46C8);
    if (t != NULL) {
        v3copy(&s->pos, &t->pos);
    } else {
        v3set(&s->pos, 800.0f, 600.0f, 200.0f);
    }
    p = func_001C8248(obj, D_002E46D8, 0);
    if (p != NULL) {
        v3copy(&s->pos, p);
    }
    mode = func_001C8248(obj, D_002E46E8, 0);
    if (mode != NULL) {
        s->unk48 = (s32)*mode;
    } else {
        s->unk48 = 1;
    }
    s->unk28 = 0;
    func_00275280(obj->model, m);
    s->unk2C = func_00143E10(m[2][0], m[2][2]);
    func_00141068(obj);
    s->unk8 = func_001CDC80(obj, D_002E46F8);
    s->unk10 = func_001CDC80(obj, D_002E4708);
    s->unkC = func_001CDC80(obj, D_002E4718);
    func_00288C08(D_002E4728);
    if (D_002D9B34 == NULL) {
        for (i = 0; i < D_002DABB0; i++) {
            if (D_0031C1D8[i] != NULL && D_0031C1D8[i]->type == 'L' &&
                func_0027C500(D_0031C1D8[i]->name, D_002E4730, 5) == 0) {
                D_002D9B34 = func_0026E1B0(D_002D9B34, (D_002D9B38 + 1) * 4, 1, 1);
                D_002D9B34[D_002D9B38] = D_0031C1D8[i];
                D_002D9B38++;
            }
        }
        func_002D47E0(D_002E4738, D_002D9B38);
    }
    D_002D9B3C++;
    s->unk14 = (s32)func_001C8248(obj, D_002E4748, 2);
}
