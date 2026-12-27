#include "common.h"

typedef struct { f32 x, y, z, w; } V4_136;
typedef struct { f32 x, y, z; } V3_136;
typedef struct { s32 a, b, c; } Ent_136;
typedef struct { Ent_136 e[201]; s32 count; } EntList_136;
typedef struct {
    s32 flags;
    f32 dx, dy, dz;
    f32 unk10, unk14, unk18;
    char p1C[0x40 - 0x1C];
    s32 result;
    u32 pad44;
    char p48[0x90 - 0x48];
    f32 unk90, unk94;
    char p98[0x160 - 0x98];
} Query_136;
typedef struct { char p0[8]; V3_136 a; f32 pa; V3_136 b; f32 pb; V3_136 c; f32 pc; char p38[0x60 - 0x38]; } Hit_136;
typedef struct {
    char p0[0x34]; f32 posY;
    char p38[0xE8 - 0x38]; V3_136 center;
    char pF4[4]; f32 sizeY;
} Owner_136;
typedef struct {
    s32 state;
    char p4[0x10 - 4];
    char mtx[0x34];
    f32 y;
    char p48[0x98 - 0x48];
    V3_136 s;
    char pA4[0x1E8 - 0xA4];
    s32 splashed;
    char p1EC[0x340 - 0x1EC];
    f32 vx, vy, vz, slope;
    char p350[0x440 - 0x350];
    s32 deep;
    f32 landY;
} Air_136;

extern f32 D_002DAB30[];
extern f32 D_003006A8[];
extern EntList_136 D_00300B08;
extern s32 D_00327A98[];
extern char D_002E69D0[];
extern V3_136 D_002E7058;

extern void *func_002C5700(void *, int, u32);
extern void func_00173830(Owner_136 *, void *, Query_136 *);
extern int func_00101050(Owner_136 *);
extern int func_0024DD18(char *);
extern void func_0024D288(int, Owner_136 *, int);
extern void func_0028D7F8(V4_136 *, void *);
extern int func_00170B48(V4_136 *, V4_136 *, EntList_136 *, Hit_136 *, int);
extern void func_0028BBF8(V4_136 *, V3_136 *, V3_136 *);
extern void func_0028C4B8(V4_136 *, V4_136 *, void *);
extern f32 func_0028C0A0(V4_136 *);
extern void func_0028C328(V4_136 *, f32);

static inline f32 absf_136(f32 x) { return x >= 0.0f ? x : -x; }
static inline void setv_136(V4_136 *d, const V3_136 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void normal_136(V4_136 *normal, Hit_136 *hit)
{
    V4_136 edge1;
    V4_136 edge2;

    func_0028BBF8(&edge1, &hit->b, &hit->a);
    func_0028BBF8(&edge2, &hit->c, &hit->a);
    func_0028C4B8(normal, &edge1, &edge2);
    func_0028C0A0(normal);
}

void func_00136160(Owner_136 *owner, Air_136 *p)
{
    Query_136 query;
    f32 startY;

    func_002C5700(&query, 0, sizeof(query));
    query.flags = 0x15B;
    query.unk10 = p->slope;
    query.dx = p->vx;
    query.dz = p->vz;
    query.dy = D_002DAB30[0] * p->vy;
    query.unk14 = D_003006A8[0] * 0.4f + 5.0f;
    query.unk18 = D_003006A8[2] * 0.4f + 5.0f;
    startY = p->y;
    func_00173830(owner, p->mtx, &query);

    if (query.result & 0x480) {
        if (D_00327A98[0] != 5 || !func_00101050(owner)) {
            p->state = 0x4C;
            p->landY = query.unk94;
            p->deep = (query.result >> 10) & 1;
            return;
        }
    }
    if ((query.result & 0x200) && query.unk94 - p->y > 0.0f) {
        if (p->splashed == 0) {
            func_0024D288(func_0024DD18(D_002E69D0), owner, 0);
            {
                V3_136 *v = &p->s;
                v->x = 0.0f;
                v->y = 0.0f;
                v->z = 0.0f;
            }
        }
        p->splashed = 1;
        p->state = 2;
        return;
    }
    p->splashed = 0;
    if ((query.result & 0x10) && owner->posY * 1.5f < query.unk90) {
        p->state = 0x10;
        p->s.y = p->vy;
        p->s.z = 0.0f;
        p->s.x = 0.0f;
        return;
    }
    if (absf_136(startY - p->y) < 1.0f && absf_136(query.dy) > 1.0f)
        p->s.y *= 0.5f;
    p->slope -= D_002DAB30[0] * 30.0f * 4.0f;
    if (p->slope < 30.0f) p->slope = 30.0f;
    if (*(long *)&query.result & 0x102) {
        p->s.y = 0.0f;
        p->state = 2;
    }
    p->vy += D_002DAB30[0] * -4000.0f;
    p->vx *= 0.9f;
    p->vz *= 0.9f;
    if (p->vy < -2500.0f) p->vy = -2500.0f;

    {
        Hit_136 hit;
        EntList_136 ignore;
        V4_136 from;
        V4_136 to;
        int i;

        ignore.count = 0;
        setv_136(&from, &owner->center);
        func_0028D7F8(&from, p->mtx);
        to.x = from.x;
        to.z = from.z;
        to.y = from.y - owner->sizeY * 1.5f;
        for (i = 0; i != D_00300B08.count; i++) {
            Ent_136 *src = &D_00300B08.e[i];
            if (src->b != 0 && src->a == 10) {
                *(Ent_136 *)((char *)&ignore + ignore.count * sizeof(Ent_136)) = *src;
                ignore.count++;
            }
        }
        if (func_00170B48(&from, &to, &ignore, &hit, 0)) {
            V3_136 up = D_002E7058;
            V4_136 side;
            V4_136 normal;

            normal_136(&normal, &hit);
            {
                V4_136 dir;

                func_0028C4B8(&side, &normal, &up);
                func_0028C0A0(&side);
                func_0028C4B8(&dir, &normal, &side);
                dir.y = 0.0f;
                func_0028C0A0(&dir);
                func_0028C328(&dir, D_002DAB30[0] * 50.0f);
                p->vx += dir.x;
                p->vz += dir.z;
            }
        }
    }
    if (query.result & 0x20)
        p->state = 2;
}
