#include "common.h"

typedef struct Obj {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12;
    u8 unk13;
    u8 pad14;
    u8 type;
    u8 pad16[0x114 - 0x16];
    s32 unk114;
    s32 unk118;
} Obj;
typedef struct Node { struct Node *next; s32 unk4; Obj *obj; } Node;
typedef struct Actor {
    u8 pad0[0xE0];
    s32 unkE0;
    u8 padE4[0x290 - 0xE4];
    s32 unk290;
    u8 pad294[0x2A4 - 0x294];
    Node *nodes;
    u8 pad2A8[8];
    Node *touch;
} Actor;
typedef struct { Actor *actor; u32 type; } ActorSlot;
typedef struct {
    u8 pad0[0xE4];
    u32 count;
    ActorSlot slots[1];
} World;
typedef struct { s32 unk0; } Root;
typedef struct { u8 pad0[0x2C]; Root *unk2C; } Model;
typedef struct {
    u8 pad0[0x2C];
    Model *model;
    u8 pad30[0xE8 - 0x30];
    f32 pos[3];
    f32 posPad;
    f32 unkF8;
} Player;
typedef struct { s32 unk0; void (*onTouch)(void *); s32 unk8; } TouchType;
typedef struct { s32 unk0; f32 time; } Timer;
typedef struct { Timer *entries; s32 count; } Timers;

extern s32 D_002D97A8, D_002D97AC, D_002D97B0;
extern f32 D_002D979C, D_002DAB30;
extern TouchType D_002D97B8[];
extern Obj *D_002FDCF0;
extern Obj *D_002FDCF8[10];
extern char D_0031BD90[];
extern Timers D_0031BDA0;
extern s32 D_0031BFB0;
extern World *D_00338B10;

void func_00101F88(Obj *);
s32 func_00102198(Obj *);
void func_00145D00(void);
s32 func_0023EA98(s32);
Actor *func_0023F970(void *);
void func_0023F9F0(void *, s32);
void func_00251978(void);
void func_00275300(void *, u8 **);
void func_0028BAC8(void *, void *, void *);
void func_0028D510(f32 *, f32 *, u8 *);

static inline void checkTalk(Obj *other)
{
    if (other->unk13 == 4) {
        if (other->unk118 == 1) {
            switch (other->unk114) {
            case 0:
            case 6:
                D_002D97B0 = 1;
                break;
            }
        }
    }
}

void func_00102328(void)
{
    f32 rel[3];
    Obj *nearby[200];
    u8 *matrix;
    Actor *root;
    Player *player;
    u32 i;
    u32 k;
    u32 count;
    s32 hit;
    Obj *other;

    if (D_002D97A8 != 0)
        return;
    func_00275300(((Player *)D_0031BEB4.unk0)->model, &matrix);
    func_0028D510(rel, ((Player *)D_0031BEB4.unk0)->pos, matrix);
    rel[1] -= ((Player *)D_0031BEB4.unk0)->unkF8;
    func_0028BAC8(D_0031BD90, rel, matrix + 0x30);
    other = D_002FDCF0;
    D_0031BFB0 = 0;
    D_002D97AC = 0;
    if (other != 0) {
        D_002FDCF0 = 0;
        func_00101F88(other);
    }
    D_002D979C += D_002DAB30;
    func_00251978();
    for (i = 0; i != D_0031BDA0.count; i++) {
        if (D_0031BDA0.entries[i].time > -0.5f) {
            D_0031BDA0.entries[i].time -= D_002DAB30;
            if (D_0031BDA0.entries[i].time < 0.0f)
                D_0031BDA0.entries[i].time = -2.0f;
        }
    }
    D_002D97B0 = 0;
    hit = 0;
    root = func_0023F970(((Player *)D_0031BEB4.unk0)->model);
    for (i = 0; i < D_00338B10->count; i++) {
        Actor *actor;
        if (D_00338B10->slots[i].type > 1)
            break;
        actor = D_00338B10->slots[i].actor;
        if (func_0023EA98(actor->unkE0) && actor->unk290) {
            Node *n;
            count = 0;
            for (n = actor->nodes; n; n = n->next) {
                if (!(n->obj->flags & 0x1000))
                    nearby[count++] = n->obj;
            }
            for (k = 0; k < count; k++) {
                if (func_00102198(nearby[k]))
                    hit = 1;
            }
            n = actor->touch;
            while (n) {
                Node *next = n->next;
                other = n->obj;
                if (actor == (Actor *)D_00338B10)
                    checkTalk(other);
                if (D_002D97B8[other->type].onTouch)
                    (D_002D97B8 + other->type)->onTouch(other);
                n = next;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        Node *list = i == 0 ? ((Actor *)D_00338B10)->touch : *(Node **)((u8 *)D_00338B10 + 0x2E0);
        while (list && !D_002D97B0) {
            other = list->obj;
            checkTalk(other);
            list = list->next;
        }
    }
    for (i = 0; i < 10; i++) {
        if (D_002FDCF8[i]) {
            if (func_00102198(D_002FDCF8[i]))
                hit = 1;
        }
    }
    func_00145D00();
    if (hit) {
        player = (Player *)D_0031BEB4.unk0;
        func_0023F970(player->model);
        if (D_002D97B8[*((u8 *)player + 0x15)].onTouch)
            (D_002D97B8 + *((u8 *)player + 0x15))->onTouch(player);
    }
    player = (Player *)D_0031BEB4.unk0;
    if (player->model->unk2C->unk0 != root->unkE0)
        func_0023F9F0(player, root->unkE0);
}
