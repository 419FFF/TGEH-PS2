#include "common.h"

typedef struct { u8 pad0[0x6]; u16 unk6; } Sub8;
typedef struct { u32 unk0; u32 pad4; Sub8 *unk8; } Inst;
typedef struct { u8 pad0[0x20]; u16 unk20; u8 pad22[0xA]; Inst *unk2C; } Model;
typedef struct Obj {
    u8 pad0[0xC];
    char *name;
    u16 flags;
    u8 pad12;
    u8 type;
    u8 unk14;
    u8 unk15;
    u8 pad16[0x2C - 0x16];
    Model *model;
    u8 pad30[0x54 - 0x30];
    u16 index;
} Obj;
typedef struct {
    u8 pad0[0xE0];
    u32 unkE0;
    u8 padE4[0x284 - 0xE4];
    s32 unk284;
    u8 pad288[0x294 - 0x288];
    s32 unk294;
    u8 pad298[0x2A4 - 0x298];
    u8 list2A4[0xC];
    u8 list2B0[0xC];
    u8 list2BC[0xC];
    u8 list2C8[0xC];
    u8 list2D4[0xC];
    u8 list2E0[0xC];
    Obj *arr[10];
} Owner;
extern u32 D_002DABB0;
extern Obj *D_0031C1D8[];
extern char D_002F6E78[];
extern void *D_00320058;
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
u32 strlen(const char *);
s32 func_001C89D8(char *, Obj *);
s32 func_0027C500(char *, char *, unsigned long);
Owner *func_0024DE60(Obj *);
Owner *func_0011D870(Obj *);
Owner *func_0023F970(Model *);
void func_0026CE30(Obj *);
void func_0026CE08(void *, Obj *, Obj *);
void func_001C94B8(Obj *);
void func_001C9370(Obj *);

void func_0023F9F0(Obj *p)
{
    char name[0x100];
    Owner *owner;
    u32 i;

    strcpy(name, p->name);
    strcat(name, D_002F6E78);
    for (i = p->index + 1; i < D_002DABB0; i++) {
        if (D_0031C1D8[i]) {
            if (func_001C89D8(name, D_0031C1D8[i])) {
                func_0023F9F0(D_0031C1D8[i]);
            } else if (func_0027C500(D_0031C1D8[i]->name, name, strlen(name))) {
                break;
            }
        }
    }
    if (p->type == 8) {
        owner = func_0024DE60(p);
    } else if (p->type == 4 || p->type == 0x34) {
        owner = func_0011D870(p);
    } else {
        owner = func_0023F970(p->model);
    }
    func_0026CE30(p);
    if (owner) {
        if (p->model->unk20 & 1) {
            func_0026CE08(owner->list2E0, p, p);
        } else if (p->type == 4 || p->type == 0x34) {
            func_0026CE08(owner->list2B0, p, p);
        } else if (p->type == 8) {
            func_0026CE08(owner->list2D4, p, p);
        } else if (p->unk15 >= 2) {
            func_0026CE08(owner->list2A4, p, p);
        } else if (p->unk14) {
            func_0026CE08(owner->list2C8, p, p);
        } else {
            func_0026CE08(owner->list2BC, p, p);
        }
        if (p->type == 0x2A) {
            for (i = 0; i < 10; i++) {
                if (owner->arr[i] == p) break;
                if (!owner->arr[i]) {
                    owner->arr[i] = p;
                    break;
                }
            }
        }
        if (!owner->unk284 && p->model && p->model->unk2C && p->model->unk2C->unk0 == owner->unkE0) {
            p->model->unk2C->unk8->unk6 |= 0x10;
        }
        if (!(p->flags & 0x200)) {
            owner->unk294 = 0;
        }
        if (!(p->flags & 0x40) && (p->flags & 1)) {
            if (p->flags & 8) {
                if (owner->unk284) func_001C94B8(p);
            } else if (!owner->unk284) {
                func_001C9370(p);
            }
        }
    } else if (p != D_00320058) {
        func_0026CE08(D_00320058, p, p);
    }
}
