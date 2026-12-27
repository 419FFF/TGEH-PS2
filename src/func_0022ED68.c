#include "common.h"

typedef struct { f32 x, y, z, w; } V4_22ED;
typedef struct { u8 pad0[0x2A]; u16 refs; } Res_22ED;
typedef struct { u8 pad0[0xC]; void *data; } Sub_22ED;
typedef struct Node_22ED {
    V4_22ED unk0;
    V4_22ED unk10;
    u16 flags;
    u8 pad22[0xC0 - 0x22];
    V4_22ED unkC0;
    u16 unkD0;
    u8 padD2[6];
    f32 unkD8;
    u8 padDC[4];
    Res_22ED *res;
} Node_22ED;
typedef struct {
    char *name;
    s32 str;
    s32 pad8;
    u32 parent;
    void *anim;
    u8 pad14[0xC];
    f32 matrix[16];
    f32 unk60[3];
    f32 unk6C[3];
    f32 unk78[3];
    f32 unk84;
    u8 unk88;
    char unk89[0xF];
    Node_22ED *node;
    u16 unk9C;
    u16 unk9E;
    u8 padA0[4];
    s32 unkA4;
    s32 unkA8;
    u8 padAC[4];
} Desc_22ED;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    f32 matrix[16];
    s32 done;
    s32 pad54;
    s32 unk58;
    s32 pad5C;
    s32 unk60;
    s32 unk64;
    u8 pad68[0x14];
    Node_22ED *node;
} Group_22ED;
typedef struct {
    u32 count;
    Desc_22ED *nodes;
    u32 groupCount;
    Group_22ED *groups;
    s32 animCount;
    s32 flag;
} Scene_22ED;
typedef struct { u8 pad0[0xC]; s32 unkC; s32 unk10; u8 pad14[0x20]; s32 unk34; } Set_22ED;
typedef struct { u8 pad0[0x10]; s32 unk10; } Anim_22ED;
typedef struct {
    Node_22ED *root;
    s32 animCount;
    s32 *anims;
    Set_22ED *set;
    s32 unk10;
    s32 unk14;
} Loaded_22ED;

extern char D_002F5E60[];
extern char D_002F5EF0[];
extern char D_002F5EF8[];
extern s32 D_0031BED4;
extern s32 D_00338564;
extern s32 D_00338568;
extern s32 D_003413F8;

void func_001CD618(Set_22ED *, s32);
Anim_22ED *func_001CD650(Set_22ED *, char *, void *, s32, s32);
void func_001CDD58(Set_22ED *, s32);
s32 func_0024F720(s32);
void func_0024F768(s32);
s32 func_0024F7E0(s32, char *);
s32 func_0025D128(u8, char *);
Res_22ED *func_00261D40(char *, s32);
void func_00262468(Res_22ED *);
void *func_00262A00(Res_22ED *, s32);
void func_00266D20(void *);
void *func_0026DD50(s32, s32, s32);
void func_0026E540(void);
void func_0026E588(void);
Node_22ED *func_00272830(s32, char *, s32);
void func_00273600(Node_22ED *, s32);
void func_00273608(Node_22ED *, s32);
void func_00273610(Node_22ED *, s32);
Node_22ED *func_00273E00(char *, s32, s32);
void func_00274628(Node_22ED *, Node_22ED *, s32);
void func_00274660(Node_22ED *, Node_22ED *, s32);
void func_00274860(Node_22ED *, s32);
void func_00274ED8(Node_22ED *, f32 *, s32);
void func_002751D8(Node_22ED *);
Node_22ED *func_002760F0(s32, s32 **, s32);
char *func_002C7F60(char *, char *);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);

static inline void copyVec_22ED(V4_22ED *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void func_0022ED68(char *name, Loaded_22ED *out) {
    char base[64];
    Res_22ED *file;
    Scene_22ED *scene;
    char *dot;
    Desc_22ED *desc;
    u32 i;
    s32 k;

    D_00338568 = 0;
    if (out->set) {
        D_00338568 = 1;
    }
    func_0026E540();
    file = func_00261D40(name, 0);
    scene = func_00262A00(file, 0);
    func_0026E588();
    out->animCount = scene->animCount;
    if (out->animCount != 0) {
        out->anims = func_0026DD50(out->animCount * 4, 1, 1);
    }
    strcpy(base, name);
    dot = func_002C7F60(base, D_002F5E60);
    if (dot) {
        *dot = 0;
    }
    if (out->set) {
        out->set->unkC = func_0024F7E0(D_0031BED4, base);
    }
    k = 0;
    if (!out->root) {
        if (scene->count > 1) {
            out->root = func_00273E00(D_002F5EF0, D_003413F8, 0xE0);
        } else {
            desc = scene->nodes;
            if (desc->unkA4) {
                out->root = func_00273E00(name, D_003413F8, 0xE0);
            }
        }
    }

    if (out->set) {
        s32 n = scene->flag != 0;
        for (i = 0; i < scene->count; i++) {
            desc = &scene->nodes[i];
            if (desc->anim) {
                n++;
            } else if (desc->unkA4) {
                n++;
            }
            if (scene->nodes[i].unkA8) {
                n++;
            }
        }
        if (n != 0) {
            func_001CD618(out->set, n);
        }
        if (scene->flag) {
            char path[256];
            char *ext;
            strcpy(path, name);
            ext = func_002C7F60(path, D_002F5E60);
            if (ext) {
                *ext = 0;
            }
            strcat(path, D_002F5EF8);
            if (out->unk14) {
                func_001CD650(out->set, path, 0, 1, 3);
            } else {
                func_001CD650(out->set, path, 0, 1, 1);
            }
        }
    }

    for (i = 0; i < scene->count; i++) {
        desc = &scene->nodes[i];
        if (out->unk14) {
            desc->node = func_00272830(desc->str, desc->name, 3);
        } else {
            Node_22ED *node = desc->node = func_00272830(desc->str, desc->name, 1);
            if (out->unk10) {
                Sub_22ED *sub = func_00262A00(node->res, 0);
                if (sub) {
                    if (sub->data) {
                        func_00266D20(sub->data);
                        sub->data = 0;
                    }
                    node->res->refs--;
                }
            }
        }
        func_00274ED8(desc->node, desc->matrix, 0);
        func_002751D8(desc->node);
        copyVec_22ED(&desc->node->unkC0, desc->unk60);
        desc->node->unkC0.w = 1.0f;
        copyVec_22ED(&desc->node->unk0, desc->unk6C);
        desc->node->unk0.w = 1.0f;
        copyVec_22ED(&desc->node->unk10, desc->unk78);
        desc->node->unk10.w = 1.0f;
        desc->node->unkD8 = desc->unk84;
        desc->node->flags |= desc->unk9C | 4;
        desc->node->unkD0 = desc->unk9E;
        if (out->set && out->set->unk34) {
            func_00273600(desc->node, out->set->unk34);
        }
    }

    for (i = 0; i < scene->count; i++) {
        desc = &scene->nodes[i];
        if (desc->parent == 0xFFFFFFFF) {
            if (out->root) {
                func_00274660(out->root, desc->node, 0);
            } else {
                out->root = desc->node;
            }
        } else {
            func_00274660(scene->nodes[desc->parent].node, desc->node, 0);
        }
        if (out->set) {
            if (desc->anim) {
                s32 kind = desc->unkA4 ? 3 : 4;
                Anim_22ED *a;
                if (out->unk14) {
                    a = func_001CD650(out->set, desc->name, desc->anim, kind, 3);
                } else {
                    a = func_001CD650(out->set, desc->name, desc->anim, kind, 1);
                }
                func_00274860(desc->node, a->unk10);
            } else if (desc->unkA4) {
                Anim_22ED *a;
                if (out->unk14) {
                    a = func_001CD650(out->set, desc->name, 0, 2, 3);
                } else {
                    a = func_001CD650(out->set, desc->name, 0, 2, 1);
                }
                func_00274860(desc->node, a->unk10);
            }
            if (desc->unkA8) {
                func_00273608(desc->node, func_001CD650(out->set, desc->name, 0, 5, 3)->unk10);
            }
        }
        if (desc->unk88) {
            out->anims[k] = func_0025D128(desc->unk88, desc->unk89);
            func_00273610(desc->node, out->anims[k]);
            k++;
        }
    }

    for (i = 0; i < scene->groupCount; i++) {
        Group_22ED *g = &scene->groups[i];
        if (!g->done) {
            Node_22ED *a = scene->nodes[g->unk58].node;
            Node_22ED *b = scene->nodes[g->unk60].node;
            s32 *list[100];
            s32 n = 0;
            u32 j;

            for (j = i; j < scene->groupCount; j++) {
                Group_22ED *h = &scene->groups[j];
                if (g->unk58 == h->unk58 && g->unk60 == h->unk60) {
                    list[n++] = &h->unk64;
                    h->done = 1;
                }
            }
            g->node = func_002760F0(n, list, g->unk0);
            func_00274628(a, g->node, 2);
            func_00274628(g->node, b, 2);
            func_00274ED8(g->node, g->matrix, 0);
            func_002751D8(g->node);
            func_00274660(a, g->node, 0);
            if (!(a->flags & 8)) {
                a->flags |= 8;
            }
            if (!(b->flags & 8)) {
                b->flags |= 8;
            }
        }
    }

    file->refs--;
    if (scene->groupCount) {
        func_00262468(file);
        func_0024F768(D_00338564);
        func_0026E540();
        D_00338564 = func_0024F720(0x800);
        func_0026E588();
    }
    if (out->set && out->set->unk10) {
        if (out->unk14) {
            func_001CDD58(out->set, 3);
        } else {
            func_001CDD58(out->set, 1);
        }
    }
}
