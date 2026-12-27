#include "common.h"

typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V3_;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat_;
typedef struct Node_ Node_;
typedef struct Link_ { s32 unk0; char pad[8]; struct Link_ *next; } Link_;
struct Node_ { char pad[0x20]; u16 flags; char pad22[0xA]; Node_ **parent; Link_ *links; };
typedef struct { char pad[0x12]; u8 dirty; u8 flags; char pad14[0x20]; f32 radius; } Caster_;
typedef struct { char pad[0x2A]; u16 ref; } Res_;
typedef struct { char pad[0xE0]; Res_ *res; } Item_;
typedef struct {
    s32 unk0; Node_ *node; char pad8[8]; Mat_ mtx; char pad50[4]; Caster_ *caster; f32 px, py, pz;
    char pad64[8]; u8 off; char pad6D[3]; s32 verts; f32 lx, ly, lz;
} Shadow_;
typedef struct {
    s32 buf, count, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
} List_;
extern List_ D_002DCE08;
extern s32 D_002DCF08;
extern f32 D_002DCF14;
extern s32 (*D_00342E10)(Caster_ *, Node_ **, u32, Item_ **, s32, s32, V3_ *, f32 *, f32);
extern s32 D_00343140, D_00343144;
typedef struct { char pad[0xC]; s32 unkC; } Model_;
Model_ *func_00262A00(Res_ *, s32);
void func_00262FF0(Mat_ *, f32 *, s32, void *);
void func_0026E310(s32);
Node_ *func_00276A40(s32);
void func_00277010(Item_ *, void *);
s32 func_00278A60(Node_ *, Item_ **, s32, V3_ *, f32 *, f32);
void func_00278D40(Shadow_ *, s32, s32, V3_ *, s32);
void func_002798F0(Shadow_ *, Mat_ *, V3_ *, f32 *);
f32 func_0028C0A0(V3_ *);

static inline f32 absf_(f32 x) { return x >= 0.0f ? x : -x; }

static inline void listInit(List_ *l, s32 buf, s32 unk8, s32 max)
{
    l->unk10 = 1;
    l->buf = buf;
    l->unk8 = unk8;
    l->unkC = max;
    l->unk14 = 0;
    l->unk18 = 0;
    l->unk1C = 0;
    l->unk20 = 0;
    l->count = 0;
    l->unk2C = 0;
    l->unk28 = 0;
    l->unk24 = 0;
    l->unk30 = 0;
}

void func_00279B20(Shadow_ *self)
{
    if (self->node->parent != 0 && !self->off) {
        Node_ *nodes[0x20];
        Item_ *items[0x102];
        V3_ org;
        f32 ext[4];
        Mat_ mtx;
        char hit[0x40];
        V3_ dir;
        V3_ base;
        f32 radius[4];
        Caster_ *caster;

        dir.x = self->mtx.m[2][0];
        dir.y = self->mtx.m[2][1];
        dir.z = self->mtx.m[2][2];
        caster = self->caster;
        func_0028C0A0(&dir);
        if ((caster->flags & 4) && self->verts) {
            func_00278D40(self, 0, 0, &dir, 1);
        } else {
            u32 count;
            u32 i;
            s32 num;
            f32 limit;

            func_002798F0(self, &self->mtx, &org, ext);
            base.x = self->px;
            base.y = self->py;
            base.z = self->pz;
            radius[0] = dir.z * ext[2];
            nodes[0] = self->node;
            while (nodes[0]->parent) {
                nodes[0] = *nodes[0]->parent;
                if (nodes[0]->flags & 8)
                    break;
            }
            count = 1;
            if (D_002DCF08) {
                Link_ *n;
                for (n = nodes[0]->links; n; n = n->next) {
                    Node_ *id = func_00276A40(n->unk0);
                    s32 found = 0;
                    for (i = 0; i < count; i++)
                        if (nodes[i] == id)
                            found = !found;
                    if (!found)
                        nodes[count++] = id;
                }
            }
            limit = caster->radius + D_002DCF14 * 2.0f;
            num = 0;
            for (i = 0; i < count; i++)
                num = func_00278A60(nodes[i], items, num, &base, radius, limit);
            if (D_00342E10)
                num = D_00342E10(caster, nodes, count, items, num, 0x100, &base, radius, limit);
            items[num] = 0;
            listInit(&D_002DCE08, D_00343140, D_00343144, 0x40);
            mtx = self->mtx;
            mtx.m[3][0] = org.x;
            mtx.m[3][1] = org.y;
            mtx.m[3][2] = org.z;
            for (i = 0; i < num; i++) {
                if (items[i]) {
                    Item_ *it;
                    Model_ *mdl;
                    func_00277010(items[i], hit);
                    it = items[i];
                    mdl = func_00262A00(it->res, 0);
                    if (mdl) {
                        if (mdl->unkC)
                            func_00262FF0(&mtx, ext, mdl->unkC, hit);
                        it->res->ref--;
                    }
                }
            }
            if (D_002DCE08.count)
                func_00278D40(self, D_002DCE08.buf, D_002DCE08.count, &dir, 0);
            D_002DCE08.unk10 = 0;
        }
        if (self->verts) {
            if (caster->dirty) {
                func_0026E310(self->verts);
                self->verts = 0;
                caster->dirty = 0;
            } else if (absf_(self->mtx.m[3][0] - self->lx) > D_002DCF14
                       || absf_(self->mtx.m[3][1] - self->ly) > D_002DCF14
                       || absf_(self->mtx.m[3][2] - self->lz) > D_002DCF14) {
                func_0026E310(self->verts);
                self->verts = 0;
            }
        }
    }
}
