#include "common.h"

typedef struct { u8 pad0[0x2C]; void *unk2C; u8 pad30[8]; f32 unk38; } Obj_224360;
typedef struct { f32 y; u8 pad4[0xC]; f32 val; } Pos_224360;
typedef struct {
    u8 pad0[0xC];
    s32 state;
    Obj_224360 *obj;
    u8 pad14[8];
    Pos_224360 pos;
    u8 pad30[0x44];
} Node_224360;
typedef struct {
    u8 pad0[0x2E0];
    Node_224360 arr[19];
    u8 padB7C[4];
    f32 unkB80;
} S_224360;

void func_002241E8(S_224360 *, Node_224360 *);
void func_002751D8(void *);

static inline void setAlpha224360(Pos_224360 *n, f32 val, S_224360 *p, f32 sum) {
    n->val = val;
    n->y = p->arr[18].pos.y - sum;
}

void func_00224360(S_224360 *p, Node_224360 *target) {
    s32 found = 0;
    s32 i;
    s32 j;
    f32 val;
    f32 sum;

    for (i = 17; i != -1; i--) {
        if (found) {
            p->arr[i].pos.val = 0;
            p->arr[i].state = 5;
        } else {
            p->arr[i].state = 1;
            if (target == &p->arr[i]) {
                found = 1;
            }
        }
    }
    val = p->unkB80;
    func_002241E8(p, &p->arr[18]);
    sum = 0.0f;
    func_002751D8(p->arr[18].obj->unk2C);
    for (j = 17; j != -1; j--) {
        if (p->arr[j].state == 1) {
            sum += p->arr[j + 1].obj->unk38;
            sum += p->arr[j].obj->unk38;
            setAlpha224360(&p->arr[j].pos, val, p, sum);
            func_002241E8(p, &p->arr[18]);
            func_002751D8(p->arr[j].obj->unk2C);
        }
    }
}
