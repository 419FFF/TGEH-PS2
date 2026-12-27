#include "common.h"

typedef struct { f32 x, y, z, w; } Vec15E;
typedef struct { f32 m[12]; Vec15E pos; } Mat15E;
typedef struct { u8 pad0[0x2A]; u16 refs; } Model15E;
typedef struct { u8 pad0[0x38]; s32 srcBlend; s32 dstBlend; u8 pad40[0x14]; s32 zwrite; u8 pad58[8]; f32 alpha; } Skin15E;
typedef struct {
    u8 pad0[0x10];
    u8 box[0xC0];
    u16 flags;
    u8 padD2[0xE];
    Model15E *model;
    u8 padE4[0x34];
    u32 skinCount;
    Skin15E *skins;
} Obj15E;
typedef struct Node15E { struct Node15E *next; struct Node15E *prev; Obj15E *obj; } Node15E;
typedef struct { u8 pad0[0xC]; s32 tree; } Info15E;
typedef struct { u8 pad0[0x2C]; void *cam; } Scene15E;

extern Node15E *D_002D9D34;
extern s32 D_002D9D38;
extern Obj15E **D_002D9D4C;
extern u32 D_002D9D50;
extern s32 D_003018D0;
extern Scene15E *D_003018D8;
extern void *D_00327A88;
extern void func_001A3FD0(Obj15E *);
extern void func_001A4150(Obj15E *);
extern Info15E *func_00262A00(Model15E *, s32);
extern s32 func_00265458(Vec15E *, Vec15E *, void *, Vec15E *);
extern void func_0026CE30(Node15E *);
extern Node15E *func_0026DD50(s32, s32, s32);
extern void func_0026E310(Node15E *);
extern s32 func_00273758(Obj15E *, Vec15E *, Vec15E *, Vec15E *, s32, s32);
extern void func_00275280(void *, Mat15E *);
extern void func_00275300(Obj15E *, void **);
extern void func_0028BB50(Vec15E *, Obj15E *);
extern void func_0028D898(Vec15E *, Vec15E *, void *);

static inline void copy15E(Vec15E *dst, Vec15E *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}
static inline void remove15E(Node15E **head, Node15E *node) {
    Node15E *n = node ? node : *head;
    if (n == *head) {
        *head = n->next;
    }
    func_0026CE30(n);
}
static inline void push15E(Node15E **list, Node15E *node) {
    if (*list) {
        (*list)->prev = node;
        node->next = *list;
    }
    *list = node;
}
static inline Node15E *create15E(Obj15E *obj) {
    Node15E *node = func_0026DD50(0xC, 1, 0);
    node->obj = obj;
    node->prev = 0;
    node->next = 0;
    return node;
}
static inline void setAlpha15E(Obj15E *obj, f32 alpha) {
    u32 j;
    for (j = 0; j < obj->skinCount; j++) {
        obj->skins[j].alpha = alpha;
    }
}

void func_0015EF08(void) {
    Node15E *faded = 0;
    Node15E *node;
    u32 i, j;

    if (D_002D9D38 == 0) {
        return;
    }
    if (D_003018D8 != 0 && D_003018D0 == 1) {
        Vec15E target;
        Vec15E cam;
        Mat15E m;

        func_00275280(D_00327A88, &m);
        copy15E(&cam, &m.pos);
        func_00275280(D_003018D8->cam, &m);
        copy15E(&target, &m.pos);
        target.y += 130.0f;
        for (i = 0; i < D_002D9D50; i++) {
            Obj15E *obj = D_002D9D4C[i];

            if (func_00262A00(obj->model, 0)) {
                if (D_002D9D4C[i]->flags & 2) {
                    Vec15E from, to, hit;
                    void *mat;
                    s32 tree;
                    s32 r;

                    func_00275300(D_002D9D4C[i], &mat);
                    func_0028D898(&from, &cam, mat);
                    func_0028D898(&to, &target, mat);
                    tree = func_00262A00(obj->model, 0)->tree != 0;
                    obj->model->refs--;
                    if (tree) {
                        r = func_00273758(D_002D9D4C[i], &from, &to, &hit, 0, 0);
                    } else {
                        func_0028BB50(&from, D_002D9D4C[i]);
                        func_0028BB50(&to, D_002D9D4C[i]);
                        r = func_00265458(&from, &to, D_002D9D4C[i]->box, &hit);
                    }
                    if (r) {
                        for (node = D_002D9D34; node; node = node->next) {
                            if (D_002D9D4C[i] == node->obj && obj->skinCount) {
                                f32 alpha = obj->skins[0].alpha;

                                if (alpha > 0.5f) {
                                    alpha -= 0.02f;
                                }
                                setAlpha15E(obj, alpha);
                                remove15E(&D_002D9D34, node);
                                push15E(&faded, node);
                                break;
                            }
                        }
                        if (!node && !obj->skinCount) {
                            func_001A3FD0(D_002D9D4C[i]);
                            if (obj->skinCount) {
                                push15E(&faded, create15E(D_002D9D4C[i]));
                                for (j = 0; j < obj->skinCount; j++) {
                                    if (obj->skins[j].dstBlend == 0) {
                                        obj->skins[j].srcBlend = 10;
                                        obj->skins[j].dstBlend = 11;
                                        obj->skins[j].alpha = 0.98f;
                                        obj->skins[j].zwrite = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                obj->model->refs--;
            }
        }
    }
    while (D_002D9D34) {
        Obj15E *obj;

        node = D_002D9D34;
        remove15E(&D_002D9D34, node);
        obj = node->obj;
        if (obj->skinCount) {
            f32 alpha = obj->skins[0].alpha;

            if (alpha >= 1.0f) {
                func_001A4150(obj);
                func_0026CE30(node);
                func_0026E310(node);
            } else {
                alpha += 0.02f;
                setAlpha15E(obj, alpha);
                push15E(&faded, node);
            }
        }
    }
    D_002D9D34 = faded;
}
