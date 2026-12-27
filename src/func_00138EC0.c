#include "common.h"

typedef struct { s32 unk0; u8 pad4[0xC]; f32 unk10; u8 pad14[0x134]; void *unk148; void *unk14C; u8 pad150[0x10]; } __attribute__((aligned(16))) P138;
typedef struct { f32 time; u8 pad4[0x14]; } K138;
typedef struct { u8 pad0[0x10]; K138 *unk10; } G138;
typedef struct { s32 state; u8 pad4[0xC]; f32 unk10[1]; u8 pad14[0x2C0]; s32 unk2D4; s32 unk2D8; u8 pad2DC[0x6C]; s32 unk348; } E138;
typedef struct { s32 a, b; f32 c; } V138;
extern f32 D_003006D4;
extern char D_00300B08[], D_002E75E0[];
extern G138 *D_0031BEC4;
extern s32 D_003279E4;
extern void func_00123F20(void);
extern void func_002C5700(void *, s32, s32);
extern void func_00173830(s32, void *, P138 *);
extern s32 func_001CE448(s32);
extern V138 *func_001C8248(s32, char *, s32);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
static inline f32 getTime(void) { return D_0031BEC4->unk10[D_003279E4].time; }
void func_00138EC0(s32 arg0, E138 *e) {
    P138 p;
    V138 *v;
    func_002C5700(&p, 0, sizeof(p));
    p.unk0 = 0x11;
    p.unk14C = D_00300B08;
    p.unk148 = func_00123F20;
    p.unk10 = 30.0f;
    func_00173830(arg0, e->unk10, &p);
    if (func_001CE448(e->unk2D4) == 0) {
        D_003006D4 += 0.05f;
        if (getTime() == 0.0f) {
            e->unk348 = 0;
        }
        if (!e->unk348 || D_003006D4 > 1.5f) {
            v = func_001C8248(arg0, D_002E75E0, 0);
            func_001CE058(e->unk2D8, 1, v->a, v->b, v->c, 0.2f);
            e->state = 0x3D;
        }
    }
}
