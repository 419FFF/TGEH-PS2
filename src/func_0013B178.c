#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx13B178;
typedef struct { char unk0[0x34]; void *unk34; } Model13B178;
typedef struct { char unk0[0x18]; Model13B178 *unk18; } Anim13B178;
typedef struct { char unk0[0x2C]; void *model; char unk30[0x28]; void **unk58; } Prop13B178;
typedef struct { s32 unk0, unk4; f32 unk8; } Seq13B178;
typedef struct {
    s32 unk0;
    char unk4[0x1DC];
    Prop13B178 *prop;
    char unk1E4[0x18];
    s32 index;
    s32 unk200;
    s32 unk204;
    char unk208[0x60];
    Anim13B178 *anim;
    char unk26C[0xA8];
    Seq13B178 *unk314;
    Seq13B178 *unk318;
    char unk31C[0x24];
    s32 state;
} State13B178;
typedef struct { char unk0[0x2C]; void *node; } Actor13B178;
extern char D_002E6298[], D_002E7748[];
int func_001CE448(Anim13B178 *);
void func_001CE058(Anim13B178 *, int, int, int, f32, f32);
void func_001C8F70(Prop13B178 *);
void func_00256760(void *);
void *func_0025AE00(void *, int);
void func_00274860(void *, void *);
void func_00275300(void *, void **);
void func_00274ED8(void *, void *, int);
void func_002751D8(void *);
void func_001A4F20(int, int);
void func_001229D0(char *, int);
void func_00275280(void *, Mtx13B178 *);
void func_0028D450(Mtx13B178 *, void *);
void func_00259CD8(void *, int, Mtx13B178 *);
void func_00259EC8(void *, int, Mtx13B178 *);
void func_0028D020(Mtx13B178 *, void *);

void func_0013B178(Actor13B178 *actor, State13B178 *state) {
    Mtx13B178 mtx;
    Mtx13B178 joint;
    void *h;
    void *h2;

    switch (state->state) {
    case 0:
        if (func_001CE448(state->anim) == 0) {
            func_001CE058(state->anim, 1, state->unk314->unk0, state->unk314->unk4, state->unk314->unk8, 0.0f);
            func_001C8F70(state->prop);
            func_00256760(state->prop->unk58[state->index]);
            state->prop->unk58[state->index] = func_0025AE00(state->anim->unk18->unk34, state->unk200);
            func_00274860(state->prop->model, state->prop->unk58[state->index]);
            func_00275300(actor->node, &h);
            func_00274ED8(state->prop->model, h, 0);
            func_002751D8(state->prop->model);
            state->state = 1;
        }
        break;
    case 1:
        if (func_001CE448(state->anim) == 0) {
            func_001CE058(state->anim, 1, state->unk318->unk0, state->unk318->unk4, state->unk318->unk8, 0.0f);
            func_001A4F20(1, 1);
            func_001229D0(D_002E7748, 0);
            func_001229D0(D_002E6298, 1);
            func_00275280(state->prop->model, &mtx);
            func_00275300(actor->node, &h2);
            func_0028D450(&mtx, h2);
            func_00259CD8(state->anim->unk18->unk34, state->unk204, &joint);
            func_0028D450(&mtx, &joint);
            func_00259EC8(state->anim->unk18->unk34, state->unk204, &joint);
            func_0028D020(&mtx, &joint);
            func_0028D020(&mtx, h2);
            func_00256760(state->prop->unk58[state->index]);
            state->prop->unk58[state->index] = func_0025AE00(state->anim->unk18->unk34, state->unk204);
            func_00274860(state->prop->model, state->prop->unk58[state->index]);
            func_00274ED8(state->prop->model, &mtx, 0);
            func_002751D8(state->prop->model);
            state->state = 2;
        }
        break;
    case 2:
        if (func_001CE448(state->anim) == 0) {
            state->unk0 = 2;
        }
        break;
    }
}
