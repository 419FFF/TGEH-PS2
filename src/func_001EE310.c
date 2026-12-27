#include "common.h"

typedef struct { f32 x, y, z, w; } V4_E3;
typedef struct { V4_E3 right, up, at, pos; } M_E3;
typedef struct { f32 x, y, z; } V3_E3;
typedef struct { char pad[0x2C]; s32 unk2C; } O_E3;
typedef struct {
    char pad0[0x60];
    f32 unk60;
    char pad64[0x138 - 0x64];
    s32 unk138;
    O_E3 *unk13C;
    V3_E3 unk140;
    f32 unk14C;
    s32 unk150;
    O_E3 *unk154;
    V3_E3 unk158;
    f32 unk164;
    char pad168[0x200 - 0x168];
} S_E3;
extern S_E3 D_00328220[];
void func_00143C40(f32 *);
void func_002750E0(s32, M_E3 *);
void func_00275280(s32, M_E3 *);
void func_002753F0(s32, V4_E3 *);
void func_0028BBF8(V4_E3 *, V4_E3 *, V3_E3 *);
void func_0028C990(M_E3 *);
void func_0028D020(M_E3 *, M_E3 *);
void func_0028DF00(M_E3 *, f32, f32, f32);

static inline void set_E3(V3_E3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void func_001EE310(s32 i) {
    V4_E3 pos;
    V4_E3 tmp;
    M_E3 m;
    M_E3 rot;
    S_E3 *e = &D_00328220[i];
    f32 f;

    func_00275280(e->unk13C->unk2C, &m);
    {
        V3_E3 *v = &D_00328220[i].unk140;
        func_0028BBF8(&tmp, &m.pos, v);
        set_E3(v, m.pos.x, m.pos.y, m.pos.z);
    }
    f = e->unk60 * 0.001f;
    if (f > 0.5235988f) f = 0.5235988f;
    e->unk14C += f;
    func_00143C40(&D_00328220[i].unk14C);
    func_002753F0(e->unk138, &pos);
    func_0028C990(&m);
    m.pos.x = -pos.x;
    m.pos.y = -pos.y;
    m.pos.z = -pos.z;
    func_0028C990(&rot);
    func_0028DF00(&rot, e->unk14C, 0.0f, 0.0f);
    func_0028D020(&m, &rot);
    m.pos.x += pos.x;
    m.pos.y += pos.y;
    m.pos.z += pos.z;
    func_002750E0(e->unk138, &m);

    func_00275280(e->unk154->unk2C, &m);
    {
        V3_E3 *v = &D_00328220[i].unk158;
        func_0028BBF8(&tmp, &m.pos, v);
        set_E3(v, m.pos.x, m.pos.y, m.pos.z);
    }
    f = e->unk60 * 0.001f;
    if (f > 0.5235988f) f = 0.5235988f;
    e->unk164 += f;
    func_00143C40(&D_00328220[i].unk164);
    func_002753F0(e->unk150, &pos);
    func_0028C990(&m);
    m.pos.x = -pos.x;
    m.pos.y = -pos.y;
    m.pos.z = -pos.z;
    func_0028C990(&rot);
    func_0028DF00(&rot, e->unk164, 0.0f, 0.0f);
    func_0028D020(&m, &rot);
    m.pos.x += pos.x;
    m.pos.y += pos.y;
    m.pos.z += pos.z;
    func_002750E0(e->unk150, &m);
}
