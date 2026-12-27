#include "common.h"

typedef struct {
    s32 x0;
    void *mesh;
    char pad8[8];
    char box[0x40];
    f32 pos[3];
    f32 delay1;
    f32 time1;
    f32 delay2;
    f32 time2;
    f32 distance;
    s32 x70;
    f32 startdelay;
    s32 nodamage;
} Wall121028;
typedef struct {
    char pad0[0x2c];
    s32 node;
    char pad30[0xe0];
    Wall121028 *wall;
} Obj121028;
typedef union { f32 f; char *s; } Prop121028;
extern char D_002E60C8[], D_002E60D8[], D_002E60E8[], D_002E60F0[], D_002E60F8[], D_002E6100[], D_002E6108[], D_002E6118[];
extern u8 *D_00320058[];
void *func_0026DD50(s32, s32, s32);
void *func_001C8248(void *, char *, s32);
s32 func_001C8008(char *);
void *func_00275660(s32, char *, s32);
void func_0026E310(void *);
void func_00275280(void *, void *);
void func_00275300(s32, f32 **);
static inline void copy3_121028(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
void func_00121028(Obj121028 *obj)
{
    Wall121028 **slot = &obj->wall;
    Wall121028 *w = func_0026DD50(0x80, 1, 1);
    Prop121028 *v;
    f32 *pos;

    *slot = w;
    v = func_001C8248(obj, D_002E60C8, 0);
    if (func_001C8008(v->s))
        w->mesh = (void *)obj->node;
    else
        w->mesh = func_00275660(*(s32 *)(D_00320058[0] + 0x2c), v->s, 0);
    if (w->mesh == 0) {
        func_0026E310(*slot);
        return;
    }
    w->distance = ((Prop121028 *)func_001C8248(obj, D_002E60D8, 0))->f;
    w->delay1 = ((Prop121028 *)func_001C8248(obj, D_002E60E8, 0))->f;
    w->delay2 = ((Prop121028 *)func_001C8248(obj, D_002E60F0, 0))->f;
    w->time1 = ((Prop121028 *)func_001C8248(obj, D_002E60F8, 0))->f;
    w->time2 = ((Prop121028 *)func_001C8248(obj, D_002E6100, 0))->f;
    v = func_001C8248(obj, D_002E6108, 0);
    w->nodamage = v && v->f == 1.0f;
    v = func_001C8248(obj, D_002E6118, 0);
    if (v)
        w->startdelay = v->f;
    else
        w->startdelay = 0.0f;
    func_00275280(w->mesh, w->box);
    func_00275300(obj->node, &pos);
    copy3_121028(w->pos, pos);
}
