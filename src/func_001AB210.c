#include "common.h"

typedef struct { f32 x, y, z; } V_1AB210;

typedef struct N_1AB210 {
    s32 unk0;
    s32 unk4;
    V_1AB210 pos;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    struct N_1AB210 *next;
    struct N_1AB210 *prev;
} N_1AB210;

typedef struct {
    s32 unk0;
    s32 unk4;
    V_1AB210 pos;
    s32 unk14;
    s32 unk18;
    N_1AB210 *head;
    N_1AB210 *tail;
    s32 unk24;
} E_1AB210;

typedef struct {
    char pad0[0x18];
    s32 unk18;
    E_1AB210 *entries;
} O_1AB210;

N_1AB210 *func_001AB180(O_1AB210 *, s32);

static inline void copy_1AB210(V_1AB210 *d, V_1AB210 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 func_001AB210(O_1AB210 *obj, V_1AB210 *v, s32 idx, f32 a, f32 b, f32 c)
{
    E_1AB210 *e = &obj->entries[idx];
    N_1AB210 *node = func_001AB180(obj, idx);
    N_1AB210 *head = e->head;

    if (head == 0 || head == node) {
        e->head = node;
        node->prev = 0;
        e->tail = node;
    } else {
        node->next = head;
        e->head->prev = node;
        e->head = node;
    }
    if (head != 0) {
        head->pos.x = e->pos.x;
        head->pos.y = e->pos.y;
        head->pos.z = e->pos.z;
        node->pos.x = e->pos.x;
        node->pos.y = e->pos.y;
        node->pos.z = e->pos.z;
    } else {
        node->pos.x = v->x;
        node->pos.y = v->y;
        node->pos.z = v->z;
    }
    node->unk1C = c;
    node->unk14 = a;
    node->unk18 = b;
    node->unk4 = obj->unk18;
    copy_1AB210(&e->pos, v);
    return 1;
}
