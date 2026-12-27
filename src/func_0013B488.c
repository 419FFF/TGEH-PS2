#include "common.h"

typedef struct { unsigned int from; unsigned int to; float speed; } Range_13B;
typedef struct { char pad0[0x2C]; int model; char pad30[0x28]; int *parts; } Body_13B;
typedef struct { char pad0[0x34]; int textures; } Set_13B;
typedef struct { char pad0[0x18]; Set_13B *set; } Skin_13B;
typedef struct {
    int state;
    char pad4[0x1DC];
    Body_13B *body;
    char pad1E4[0x18];
    int part;
    int texture;
    char pad204[0x64];
    Skin_13B *skin;
    int anim;
    char pad270[0xB0];
    Range_13B *start;
    Range_13B *end;
    char pad328[0x1C];
    int phase;
    int nextState;
} Actor_13B;
typedef struct { char pad0[0x2C]; int model; } Self_13B;
extern char D_002E6298[], D_002E7758[];
extern int func_001CE448(int);
extern void func_001CE058(int, int, unsigned int, unsigned int, float, float);
extern void func_00256760(int);
extern int func_0025AE00(int, int);
extern void func_00274860(int, int);
extern void func_00275300(int, int *);
extern void func_00274ED8(int, int, int);
extern void func_002751D8(int);
extern void func_001A4F20(int, int);
extern void func_00122A80(char *);
extern void func_001229D0(char *, int);
extern void func_001C90B8(Body_13B *);
void func_0013B488(Self_13B *self, Actor_13B *actor)
{
    int handle[4];

    switch (actor->phase) {
    case 0:
        if (!func_001CE448(actor->anim)) {
            func_001CE058(actor->anim, 1, actor->start->from, actor->start->to, actor->start->speed, 0.0f);
            func_00256760(actor->body->parts[actor->part]);
            actor->body->parts[actor->part] = func_0025AE00(actor->skin->set->textures, actor->texture);
            func_00274860(actor->body->model, actor->body->parts[actor->part]);
            func_00275300(self->model, handle);
            func_00274ED8(actor->body->model, handle[0], 0);
            func_002751D8(actor->body->model);
            func_001A4F20(0, 0);
            func_00122A80(D_002E6298);
            func_001229D0(D_002E7758, 0);
            actor->phase = 1;
        }
        break;
    case 1:
        if (!func_001CE448(actor->anim)) {
            func_001CE058(actor->anim, 1, actor->end->from, actor->end->to, actor->end->speed, 0.0f);
            func_001C90B8(actor->body);
            actor->phase = 2;
        }
        break;
    case 2:
        if (!func_001CE448(actor->anim)) {
            actor->state = actor->nextState;
        }
        break;
    }
}
