#include "common.h"

typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0x120]; u8 unk150[4]; } O_22CFF0;
typedef struct { s32 unk0; u8 pad4[0x27C]; s32 unk280; O_22CFF0 *unk284; O_22CFF0 *unk288; } S_337EC0;
extern S_337EC0 D_00337EC0;
extern char D_002F5CD0[];
extern char D_002F5CD8[];
void func_002756A8(s32, s32);
void func_001C90B8(O_22CFF0 *);
void func_001C8F70(O_22CFF0 *);
s32 func_00275660(s32, char *, s32);
void func_001017B0(void *, f32, s32, s32);
void func_00275280(s32, void *);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
s32 func_0024DC88(O_22CFF0 *, char *);
void func_0024D2C0(s32, s32);

void func_0022CFF0(O_22CFF0 *o) {
    u32 m[16] __attribute__((aligned(16)));
    S_337EC0 *s = &D_00337EC0;

    func_002756A8(o->unk2C, 0);
    func_002756A8(s->unk284->unk2C, 1);
    func_002756A8(s->unk288->unk2C, 0);
    func_001C90B8(o);
    func_001C8F70(s->unk284);
    func_001C90B8(s->unk288);
    func_002756A8(func_00275660(s->unk284->unk2C, D_002F5CD0, 0x18), 1);
    func_001017B0(o->unk150, -1.0f, 0, 1);
    func_00275280(o->unk2C, m);
    func_00274ED8(s->unk284->unk2C, m, 0);
    func_002751D8(s->unk284->unk2C);
    s->unk280 = 6;
    D_00337EC0.unk0 = 5;
    func_0024D2C0(func_0024DC88(o, D_002F5CD8), 0);
}
