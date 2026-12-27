#include "common.h"

typedef struct { f32 x, y, z; } V146B40;
typedef struct { f32 m[4][4]; } M146B40 __attribute__((aligned(16)));
typedef struct {
    s32 unk0;
    char unk4[0xC];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    char pad1C[0xC];
    void *unk28, *unk2C, *unk30, *unk34, *unk38;
    s32 unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58;
    V146B40 unk5C;
    V146B40 unk68;
    char pad74[0x10];
    f32 unk84;
    char pad88[0xC];
    f32 unk94;
    f32 unk98;
    char pad9C[0x10];
} D146B40;
typedef struct {
    s32 unk0;
    f32 unk4, unk8, unkC;
    s32 unk10;
    f32 unk14, unk18, unk1C, unk20, unk24;
} E146B40;
typedef struct { s32 unk0; char *unk4; } P146B40;
typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0xB8];
    V146B40 unkE8;
    char padF4[0x1C];
    D146B40 *unk110;
    char pad114[0x1C];
    P146B40 *unk130;
    char pad134[0x48];
    E146B40 unk17C;
} O146B40;
typedef struct { char pad0[0x54]; V146B40 unk54; } R146B40;
extern char D_002E7FD0[], D_002E7FE8[], D_002E7FF8[], D_002E8010[], D_002E8020[], D_002E8030[], D_002E8040[], D_002E8050[], D_002E8058[], D_002E8068[], D_002E8078[], D_002E8088[], D_002E8098[], D_002E80A8[], D_002E80B0[];
void *func_0026DD50(s32, s32, s32);
void *memset(void *, int, unsigned int);
void *func_001C8248(O146B40 *, char *, s32);
R146B40 *func_001C88D0(O146B40 *, char *);
void func_00146890(void *, char *, char *);
void func_00146928(void *, V146B40 *, f32);
f32 func_00143E10(f32, f32);
void func_00143C40(f32 *);
void func_0028C990(M146B40 *);
void func_00144150(M146B40 *, V146B40 *, V146B40 *, s32, f32);
void func_00274ED8(void *, M146B40 *, s32);
void func_002751D8(void *);
void func_00141068(O146B40 *);
s32 func_001CDC80(O146B40 *, char *);
void func_00288C08(char *);

static inline void copy146B40(V146B40 *d, V146B40 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set146B40(V146B40 *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void init146B40(E146B40 *e)
{
    e->unk0 = 0;
    e->unk4 = 1.0f;
    e->unk8 = 1.0f;
    e->unkC = 1.0f;
    e->unk10 = 0;
    e->unk14 = 1.0f;
    e->unk18 = 1.0f;
    e->unk1C = 1.0f;
    e->unk20 = 1.0f;
    e->unk24 = 0.5f;
}

void func_00146B40(O146B40 *obj)
{
    D146B40 *data;
    R146B40 *r;
    V146B40 *t;
    P146B40 **pp = &obj->unk130;
    M146B40 m;
    V146B40 v;

    data = func_0026DD50(0xAC, 1, 1);
    obj->unk110 = data;
    memset(data, 0, 0xAC);
    data->unk28 = func_001C8248(obj, D_002E7FD0, 0);
    data->unk2C = func_001C8248(obj, D_002E7FE8, 1);
    data->unk30 = func_001C8248(obj, D_002E7FF8, 1);
    data->unk34 = func_001C8248(obj, D_002E8010, 1);
    r = func_001C88D0(obj, D_002E8020);
    if (r) {
        copy146B40(&data->unk5C, &r->unk54);
    } else {
        set146B40(&data->unk5C, 800.0f, 600.0f, 200.0f);
    }
    t = func_001C8248(obj, D_002E8020, 0);
    if (t) {
        copy146B40(&data->unk5C, t);
    }
    data->unk38 = func_001C8248(obj, D_002E8030, 3);
    func_00146890(data->unk4, (*pp)->unk4, (*pp)->unk4 + 0x10);
    data->unk84 = 0.5f;
    func_00146928(data->unk4, &data->unk68, 0.5f);
    data->unk94 = func_00143E10(data->unk10, data->unk18) - 1.5707964f;
    func_00143C40(&data->unk94);
    data->unk98 = data->unk94;
    func_0028C990(&m);
    copy146B40(&v, &obj->unkE8);
    v.y = 0.0f;
    func_00144150(&m, &v, &data->unk68, 0, data->unk94);
    func_00274ED8(obj->unk2C, &m, 1);
    func_002751D8(obj->unk2C);
    init146B40(&obj->unk17C);
    data->unk0 = 0;
    func_00141068(obj);
    data->unk3C = func_001CDC80(obj, D_002E8040);
    data->unk40 = func_001CDC80(obj, D_002E8050);
    data->unk44 = func_001CDC80(obj, D_002E8058);
    data->unk48 = func_001CDC80(obj, D_002E8068);
    data->unk4C = func_001CDC80(obj, D_002E8078);
    data->unk50 = func_001CDC80(obj, D_002E8088);
    data->unk54 = func_001CDC80(obj, D_002E8098);
    data->unk58 = func_001CDC80(obj, D_002E80A8);
    func_00288C08(D_002E80B0);
}
