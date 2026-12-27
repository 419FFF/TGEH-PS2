#include "common.h"

typedef struct { u8 pad0[0x64]; f32 pos[3]; u8 pad1[0xA0-0x70]; f32 vx, vy, vz; u8 pad2[0x200-0xAC]; } Ent878;
extern Ent878 D_00328220[];
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028C0A0(f32 *);

void func_001ED878(s32 a, s32 b) {
    f32 v[4];
    f32 x, y, z;
    Ent878 *pa, *pb;

    func_0028BBF8(v, D_00328220[a].pos, D_00328220[b].pos);
    func_0028C0A0(v);
    pa = &D_00328220[a];
    pb = &D_00328220[b];
    x = v[0] * 300.0f;
    y = v[1] * 300.0f;
    z = v[2] * 300.0f;
    pa->vx += x;
    pa->vy += y;
    pa->vz += z;
    pb->vx -= x;
    pb->vy -= y;
    pb->vz -= z;
}
