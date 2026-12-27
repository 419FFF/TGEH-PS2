#include "common.h"

typedef struct { char pad[0x20]; s32 unk20; char pad24[0x34]; } Part_1AA778;
typedef struct { char pad[0x2C]; s32 unk2C; } Sub_1AA778;
typedef struct {
    char pad0[0x50];
    Sub_1AA778 *unk50;
    char unk54[0x108];
    u32 count;
    Part_1AA778 *parts;
} Mesh_1AA778;
typedef struct { void *unk0; Mesh_1AA778 *mesh; s32 unk8; } Slot_1AA778;
typedef struct { char pad[0x2C]; void *unk2C; } Player_1AA778;
extern Slot_1AA778 D_00310C38;
extern Slot_1AA778 D_00310C48;
extern void *D_0031BF64[];
void func_0025ECD8(Part_1AA778 *, s32, void *);
void func_00260150(Mesh_1AA778 *);
void func_00274298(void *, void *);
void func_00274660(void *, void *, s32);

static inline void reset_1AA778(Mesh_1AA778 *m) {
    u32 i;
    for (i = 0; i < m->count; i++) {
        func_0025ECD8(&m->parts[i], m->unk50->unk2C, m->unk54);
        m->parts[i].unk20 = 0;
    }
}

void func_001AA778(s32 arg0) {
    switch (arg0) {
    case 0:
    case 1:
        func_00274298(((Player_1AA778 *)D_0031BEB4.unk0)->unk2C, D_00310C38.unk0);
        func_00274660(D_0031BF64[0], D_00310C38.unk0, 8);
        func_00260150(D_00310C38.mesh);
        reset_1AA778(D_00310C38.mesh);
        D_00310C38.unk8 = 0;
        break;
    case 2:
        func_00274298(((Player_1AA778 *)D_0031BEB4.unk0)->unk2C, D_00310C48.unk0);
        func_00274660(D_0031BF64[0], D_00310C48.unk0, 8);
        func_00260150(D_00310C48.mesh);
        reset_1AA778(D_00310C48.mesh);
        D_00310C48.unk8 = 0;
        break;
    }
}
