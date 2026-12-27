#include "common.h"

typedef struct Zone23F { u8 pad0[0x38]; char *name; } Zone23F;
struct Room23F;
typedef struct { struct Room23F *room; s32 unk4; } Link23F;
typedef struct Room23F {
    u8 pad0[0xE0];
    Zone23F *zone;
    u32 count;
    Link23F link[(0x284 - 0xE8) / 8];
    u8 padL[0x284 - 0xE8 - ((0x284 - 0xE8) / 8) * 8];
    s32 unk284;
    s32 unk288;
    u32 unk28C;
    s32 unk290;
    s32 unk294;
    u8 pad298[0x2EC - 0x298];
    s32 unk2EC;
    u8 pad2F0[0x318 - 0x2F0];
    s32 unk318;
} Room23F;
typedef struct { u8 pad0[0x10]; u16 flags; } Obj23F;
typedef struct Node23F { u8 pad0[0x2C]; void *p; } Node23F;

extern s32 D_00301AC0;
extern Node23F *D_00327A88;
extern s32 D_00327A98;
extern s32 D_00320058;
extern Obj23F *D_00338810, *D_00338814, *D_00338818;
extern u32 D_00338978;
extern Room23F *D_00338980[];
extern Room23F *D_00338B10;
extern char D_00338B40[];
extern char D_002F6E38[], D_002F6E48[], D_002F6E60[];
extern void func_0014CFA8(void);
extern void func_001C9370(Obj23F *);
extern void func_001C94B8(Obj23F *);
extern void func_0023ECC8(Room23F *);
extern void func_0023EF58(Room23F *);
extern void func_0023F1A8(Room23F *);
extern void func_0023F290(Room23F *);
extern void func_00240510(s32, char *);
extern s32 func_00262A98(void);
extern s32 func_00274128(void);
extern s32 func_002C7DC8(char *, char *);

void func_0023F378(s32 force, s32 keep) {
    Room23F *sorted[100];
    Zone23F *zone;
    Zone23F *prev;
    u32 i, j, k, count;
    s32 a, b;

    if (D_00301AC0 == 0 || (zone = *(Zone23F **)D_00327A88->p) == NULL) {
        zone = *(Zone23F **)((Node23F *)((Node23F *)D_0031BEB4.unk0)->p)->p;
    }
    prev = NULL;
    if (D_00338B10 != NULL) {
        prev = D_00338B10->zone;
    }
    if (zone != prev || force) {
        for (i = 0; i < D_00338978; i++) {
            if (D_00338980[i]->zone == zone) {
                break;
            }
        }
        if (!keep && i < D_00338978) {
            for (j = 0; j < D_00338978; j++) {
                D_00338980[j]->unk288 = 0;
            }
            D_00338980[i]->unk288 = 1;
            for (j = 0; j < D_00338980[i]->count; j++) {
                D_00338980[i]->link[j].room->unk288 = 1;
                D_00338980[i]->link[j].room->unk28C = j;
            }
        }
        if (i < D_00338978) {
            D_00338B10 = D_00338980[i];
        } else {
            D_00338B10 = D_00338980[0];
        }
        if (D_00327A98 == 4 && prev != NULL) {
            if (func_002C7DC8(zone->name, D_002F6E38) == 0) {
                func_00240510(D_00320058, D_002F6E48);
            } else if (func_002C7DC8(prev->name, D_002F6E38) == 0) {
                func_00240510(D_00320058, D_002F6E60);
            }
        }
        if (D_00338B10->unk2EC != 0) {
            __builtin_memcpy(D_00338B40, D_00338B40 - 40, 40);
            __builtin_memcpy(D_00338B40 - 40, &D_00338B10->unk2EC, 40);
        }
        func_0014CFA8();
    }
    for (j = 0; j < D_00338978; j++) {
        if (D_00338980[j]->unk288 == 0) {
            func_0023ECC8(D_00338980[j]);
        }
    }
    a = func_00262A98();
    b = func_00274128();
    if (a == 0 && b == 0) {
        count = 0;
        for (j = 0; j < D_00338978; j++) {
            if (D_00338980[j]->unk288 != 0 && D_00338980[j]->unk284 == 0) {
                for (i = 0; i < count; i++) {
                    if (D_00338980[j]->unk28C < sorted[i]->unk28C) {
                        for (k = count; k > i; k--) {
                            sorted[k] = sorted[k - 1];
                        }
                        break;
                    }
                }
                sorted[i] = D_00338980[j];
                count++;
            }
        }
        for (j = 0; j < count; j++) {
            func_0023EF58(sorted[j]);
        }
    }
    for (j = 0; j < D_00338978; j++) {
        if (D_00338980[j]->unk284 != 0) {
            if (D_00338980[j]->unk290 == 0) {
                func_0023F1A8(D_00338980[j]);
            }
            if (D_00338980[j]->unk290 != 0 && D_00338980[j]->unk294 == 0) {
                func_0023F290(D_00338980[j]);
            }
        }
    }
    if (D_00338B10 != NULL && !keep) {
        if (D_00338B10->unk318 != 0) {
            u16 f = D_00338810->flags;
            if (f & 8) {
                if (!(f & 0x40)) {
                    func_001C94B8(D_00338810);
                }
                if (!(D_00338814->flags & 0x40)) {
                    func_001C94B8(D_00338814);
                }
                if (!(D_00338818->flags & 0x40)) {
                    func_001C94B8(D_00338818);
                }
            }
        } else {
            u16 f = D_00338810->flags;
            if (!(f & 8)) {
                if (!(f & 0x40)) {
                    func_001C9370(D_00338810);
                }
                if (!(D_00338814->flags & 0x40)) {
                    func_001C9370(D_00338814);
                }
                if (!(D_00338818->flags & 0x40)) {
                    func_001C9370(D_00338818);
                }
            }
        }
    }
}
