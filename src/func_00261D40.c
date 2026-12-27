#include "common.h"

typedef struct {
    char pad0[0x18];
    u8 state;
    u8 pad19;
    u8 flag1A;
    u8 prio;
    char *name;
    char *path;
    s32 handle;
    u16 refs;
    u16 u2A;
    u16 u2C;
    u16 pad2E;
    s32 x30;
    s32 x34;
} Res261;

typedef struct {
    char pad0[0x80];
    s32 x80;
    s32 x84;
    s32 x88[1];
} Dir261;

typedef struct { s32 a, b, c; } List261;
typedef struct {
    char pad0[0x1C];
    List261 lists[256];
} Table261;

extern Table261 *func_00261AD0(char *);
extern Res261 *func_00261B48(Table261 *, char *);
extern s32 func_00261C30(Table261 *, Res261 *);
extern void func_00262880(Res261 *, s32);
extern u32 func_00262F38(char *);
extern void func_0026CE08(List261 *, Res261 *, Res261 *);
extern void *func_0026DD50(s32, s32, s32);
extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern s32 func_002AB918(void);
extern Dir261 *func_002ABAE8(void);
extern void func_002ABC08(s32, s32);
extern void *func_002C5604(void *, void *, s32);
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern volatile s32 D_002DCC14;
extern volatile u32 D_00339AA4;
extern Res261 *D_00339AB8[];
extern s32 D_0033AA58;
extern s32 D_0033AA5C;
extern s32 D_0033AA60;
extern s32 D_0033AA64;
extern u8 D_0033AA68;

Res261 *func_00261D40(char *name, s32 async) {
    Table261 *table;
    Res261 *res;
    Dir261 *dir;
    s32 idx;
    u32 pos;
    u32 i;
    u32 hash;
    u32 len1;
    u32 len2;

    table = func_00261AD0(name);
    func_002AB6C8(D_0033AA64);
    res = func_00261B48(table, name);
    if (res != NULL) {
        if (res->state == 0 && res == D_00339AB8[0]) {
            res->state = 1;
        }
        res->refs++;
        if (res->state == 3) {
            res->u2C++;
            func_00262880(res, async);
        }
    } else {
        func_002AB740(D_0033AA64);
        dir = func_002ABAE8();
        len1 = strlen(name);
        len2 = strlen((char *)dir);
        res = func_0026DD50(len2 + len1 + 0x3A, 1, 1);
        res->u2A = 0;
        res->u2C = 0;
        res->refs = 1;
        res->name = (char *)res + 0x38;
        res->path = res->name + strlen(name) + 1;
        strcpy(res->name, name);
        strcpy(res->path, (char *)dir);
        if (dir->x80 != 0) {
            res->flag1A = 0xFF;
        } else {
            res->flag1A = 0;
        }
        idx = dir->x84;
        if (idx >= 0) {
            res->x30 = dir->x88[idx];
        } else {
            res->x30 = 0;
        }
        if (func_002AB918() == D_0033AA58 || !async) {
            res->handle = func_00261C30(table, res);
            res->state = 2;
            func_002ABC08(D_0033AA60, 1);
            func_002AB6C8(D_0033AA64);
        } else {
            func_002AB6C8(D_0033AA64);
            pos = D_00339AA4;
            if (D_0033AA68 != 0 && D_00339AA4 > 1) {
                pos = D_00339AA4;
                for (i = 1; i < D_00339AA4; i++) {
                    if (D_00339AB8[i]->prio < D_0033AA68) {
                        pos = i;
                        func_002C5604(&D_00339AB8[i + 1], &D_00339AB8[i], (D_00339AA4 - pos) * 4);
                        break;
                    }
                }
            }
            D_002DCC14++;
            res->prio = D_0033AA68;
            D_00339AB8[pos] = res;
            D_00339AA4++;
            func_002ABC08(D_0033AA5C, 1);
            res->state = 1;
        }
        hash = func_00262F38(name);
        hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
        hash &= 0xFF;
        func_0026CE08(&table->lists[hash], res, res);
    }
    func_002AB740(D_0033AA64);
    return res;
}
