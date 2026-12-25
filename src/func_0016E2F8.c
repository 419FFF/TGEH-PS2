#include "common.h"

typedef struct { f32 x, y, z; } SndVec;
typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
typedef struct YUVColor801A96DC { u8 y; u8 u; u8 v; u8 a; } YUVColor801A96DC;
void func_002C5700(u8 *p, u8 c, u32 n);
typedef struct { f32 x, y, z; } Vec3f80025BB4;
void fn_8013A048(void *a, u32 b, s32 c, s32 d, void *e);
typedef struct { f32 x, y; } Vec2f;
void func_00210660(s32 i);
void func_0028BAC8(s32, void *, f32 *);
typedef struct { float x, y, z, w; } V_80069614;
extern void func_0028BAC8(V_80069614 *, V_80069614 *, V_80069614 *);
extern void func_0028BBF8(V_80069614 *, V_80069614 *, V_80069614 *);
extern void func_0028EED0(V_80069614 *, V_80069614 *, V_80069614 *, float);
extern void func_0028E660(V_80069614 *);
void func_0016E2F8(V_80069614 *dst, V_80069614 *src, V_80069614 *p)
{
    V_80069614 v, tmp, q, u, w;
    V_80069614 *pv = &v;
    int i;

    v.x = src->x;
    pv->y = src->y;
    pv->z = src->z;
    for (i = 0; i != 3; i++) {
        func_0028EED0(&tmp, &dst[i], &v, src->w);
        dst[i].x = tmp.x;
        dst[i].y = tmp.y;
        dst[i].z = tmp.z;
    }
    if (p) {
        V_80069614 *e;

        q.x = p->x;
        q.y = p->y;
        q.z = p->z;
        e = &dst[3];
        func_0028BBF8(&tmp, e, &q);
        func_0028EED0(&u, &tmp, &v, src->w);
        w.w = 1.0f;
        func_0028BAC8(&w, &u, &q);
        dst[3].x = w.x;
        e->y = w.y;
        e->z = w.z;
        e->w = w.w;
    }
    func_0028E660(dst);
}
