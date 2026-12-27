#include "common.h"

typedef struct {
    u8 pad0[0x18];
    u8 state;
    u8 pad19;
    u8 flag;
    u8 pad1B;
    char *name;
    char *path;
    s32 unk24;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u16 pad2E;
    s32 unk30;
    s32 pad34;
} Res;
typedef struct {
    char name[0x80];
    s32 unk80;
    s32 unk84;
    s32 unk88[1];
} PathInfo;
typedef struct { s32 a, b, c; } Bucket;
typedef struct { u8 pad[0x1C]; Bucket bucket[256]; } Table;
s32 func_00261AD0(char *);
Res *func_00261B48(s32, char *);
u32 func_00262F38(char *);
void func_0026CE08(Bucket *, Res *, Res *);
void func_0026CE30(Res *);
Res *func_0026DD50(s32, s32, s32);
void func_002AB6C8(s32);
void func_002AB740(s32);
PathInfo *func_002ABAE8();
void func_002ABC08(s32, s32);
char *strcpy(char *, const char *);
s32 func_002C5CEC(char *);
extern s32 D_002DCC14[];
extern Res *D_00339AB8[];
extern s32 D_0033AA60[];
extern s32 D_0033AA64[];

Res *func_002620A0(char *name) {
    Table *table;
    Res *p;

    table = (Table *)func_00261AD0(name);
    func_002AB6C8(D_0033AA64[0]);
    p = func_00261B48((s32)table, name);
    if (p != 0 && p->state == 0) {
        func_0026CE30(p);
        p = 0;
    }
    if (p != 0) {
        u16 refs;
        s32 count;
        u16 uses;
        if (p->state == 0 && p == D_00339AB8[0]) {
            p->state = 1;
        }
        refs = p->unk28;
        count = D_002DCC14[0];
        uses = p->unk2C;
        D_002DCC14[0] = count + 1;
        p->unk28 = refs + 1;
        p->unk2C = uses + 1;
    } else {
        PathInfo *path = func_002ABAE8();
        s32 len = func_002C5CEC(name);
        u32 h;
        p = func_0026DD50(func_002C5CEC(path->name) + len + 0x3A, 1, 1);
        p->unk2A = 0;
        p->unk28 = 1;
        p->unk2C = 1;
        p->name = (char *)p + 0x38;
        p->path = p->name + func_002C5CEC(name) + 1;
        strcpy(p->name, name);
        strcpy(p->path, path->name);
        if (path->unk80 != 0) {
            p->flag = 0xFF;
        } else {
            p->flag = 0;
        }
        if (path->unk84 >= 0) {
            p->unk30 = path->unk88[path->unk84];
        } else {
            p->unk30 = 0;
        }
        h = func_00262F38(name);
        h = h + (h >> 8) + (h >> 16) + (h >> 24);
        h &= 0xFF;
        func_0026CE08(&table->bucket[h], p, p);
        *(volatile u8 *)&p->state = 3;
        *(volatile s32 *)&p->unk24 = 0;
        func_002ABC08(D_0033AA60[0], 1);
    }
    func_002AB740(D_0033AA64[0]);
    return p;
}
