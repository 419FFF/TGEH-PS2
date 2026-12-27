#include "common.h"

typedef struct { f32 x, y, z; } Vec3_226D68;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_226D68;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_226D68;
typedef struct { char pad[0x2C]; void *unk2C; } Obj_226D68;
typedef struct {
    char pad0[0xB80];
    f32 unkB80;
    char pad1[0xBA4 - 0xB84];
    Obj_226D68 *unkBA4;
    char pad2[0xBAC - 0xBA8];
    char *unkBAC;
    char *unkBB0;
    char *unkBB4;
    char *unkBB8;
    f32 unkBBC;
} Arg_226D68;
extern void func_00275280(void *, void *);
extern void func_0028C990(void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_0028BC98(void *);
extern void func_0028BB88(void *, void *);
extern void func_0028D7F8(void *, void *);
extern void func_0028BA40(void *, void *);
extern void func_0028D020(void *, void *);
extern void func_00274ED8(void *, void *, s32);
extern void func_0028D5A8(void *, void *);
extern f32 func_0028B798(f32, f32);

void func_00226D68(Arg_226D68 *arg0)
{
    Vec3_226D68 axis;
    Mtx_226D68 parent;
    Mtx_226D68 m;
    Vec4_226D68 offset;
    Vec4_226D68 q;

    axis.x = 1.0f;
    axis.y = 0.0f;
    axis.z = 0.0f;
    arg0->unkBBC += arg0->unkB80 * 0.0003f;
    func_00275280(arg0->unkBA4->unk2C, &parent);

    func_0028C990(&m);
    func_0028DF00(&m, -arg0->unkBBC, 0.0f, 0.0f);
    func_0028BC98(&q);
    func_0028BB88(&q, arg0->unkBAC + 0xC0);
    func_0028D7F8(&q, &m);
    m.m[3][0] = q.x;
    m.m[3][1] = q.y;
    m.m[3][2] = q.z;
    func_0028BA40(m.m[3], arg0->unkBAC + 0xC0);
    func_0028D020(&m, &parent);
    func_00274ED8(arg0->unkBAC, &m, 0);

    func_0028C990(&m);
    func_0028DF00(&m, -arg0->unkBBC, 0.0f, 0.0f);
    func_0028BC98(&q);
    func_0028BB88(&q, arg0->unkBB0 + 0xC0);
    func_0028D7F8(&q, &m);
    m.m[3][0] = q.x;
    m.m[3][1] = q.y;
    m.m[3][2] = q.z;
    func_0028BA40(m.m[3], arg0->unkBB0 + 0xC0);
    func_0028D020(&m, &parent);
    func_00274ED8(arg0->unkBB0, &m, 0);

    offset.x = 0.0f;
    offset.y = 14.06f;
    offset.z = 0.0f;
    func_0028C990(&m);
    func_0028DF00(&m, -arg0->unkBBC, 0.0f, 0.0f);
    func_0028D5A8(&offset, &m);
    offset.y += 14.06f;
    func_0028D5A8(&offset, &parent);
    func_00275280(arg0->unkBA4->unk2C, &m);
    func_0028BA40(m.m[3], &offset);
    func_00274ED8(arg0->unkBB4, &m, 0);

    func_0028C990(&m);
    func_0028DF00(&m, func_0028B798(-offset.y, 80.0f), 0.0f, 0.0f);
    func_0028BC98(&q);
    func_0028BB88(&q, arg0->unkBB8 + 0xC0);
    func_0028D7F8(&q, &m);
    m.m[3][0] = q.x;
    m.m[3][1] = q.y;
    m.m[3][2] = q.z;
    func_0028BA40(m.m[3], arg0->unkBB8 + 0xC0);
    func_0028D020(&m, &parent);
    func_0028BA40(m.m[3], &offset);
    func_00274ED8(arg0->unkBB8, &m, 0);
}
