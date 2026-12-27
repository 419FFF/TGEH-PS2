#include "common.h"

typedef struct { s32 state; s32 id; f32 timer; } Trig_140280;
typedef struct { char pad0[0x2C]; s32 node; char pad30[0xE0]; Trig_140280 trig; } Obj_140280;
extern f32 D_002DAB30;
extern char D_002E7D50[];
extern Obj_140280 *D_00301854;
extern f32 D_0030185C;
extern s32 D_00338B10[2];
extern void func_00275300(s32, char **);
extern f32 func_0028BE18(void *, void *);
extern s32 func_0024DC88(void *, char *);
extern void func_0024D2C0(s32, s32);

void func_00140280(Obj_140280 *obj)
{
    Trig_140280 *t = &obj->trig;
    char *a, *b;
    f32 f;

    switch (obj->trig.state) {
    case 0:
        if (t->id == D_00338B10[0] && D_00301854 != obj) {
            func_00275300(obj->node, &a);
            func_00275300((*(Obj_140280 **)&D_0031BEB4.unk0)->node, &b);
            if (func_0028BE18(a + 0x30, b + 0x30) <= 250000.0f) {
                obj->trig.state = 1;
                t->timer = 1.5f;
                D_0030185C = 1.0f;
                D_00301854 = obj;
                func_0024D2C0(func_0024DC88(obj, D_002E7D50), 0);
            }
        }
        break;
    case 1:
        f = t->timer - D_002DAB30;
        t->timer = f;
        if (f <= 0.0f) {
            obj->trig.state = 0;
            D_0030185C = 0.0f;
        } else if (f <= 0.33f) {
            D_0030185C = f * 3.0f;
        } else {
            D_0030185C = 1.0f;
        }
        break;
    }
}
