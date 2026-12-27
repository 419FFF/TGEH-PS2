#include "common.h"

typedef struct { s32 v[16]; } Hit_133;
typedef struct {
    s32 flags; f32 move[3]; f32 x10; f32 x14; f32 x18; f32 pos1[3]; f32 pos2[3]; char pad34[0xC];
    s32 flags2; char pad44[0xC]; f32 mtx[16]; f32 x90; f32 x94; s32 x98; char pad9C[0xC]; Hit_133 hit;
    s32 xE8; s32 xEC; char padF0[0x44]; s32 x134; s32 x138; char pad13C[0x10]; void *x14C; char pad150[0x10];
} Query_133;
typedef struct {
    s32 state; char pad4[0xC]; f32 m10[16]; f32 m50[16]; char pad90[8]; f32 v98[3]; char padA4[0xC];
    f32 xB0; f32 xB4; f32 xB8; f32 xBC[3]; f32 xC8[3]; char padD4[0xD8]; s32 x1AC; char pad1B0[8]; s32 x1B8;
    char pad1BC[4]; s32 x1C0; char pad1C4[4]; s32 x1C8; char pad1CC[0x10]; s32 x1DC; char pad1E0[8]; s32 x1E8;
    char pad1EC[0x34]; f32 x220; f32 x224; char pad228[0x118]; s32 x340; f32 x344; char pad348[4]; s32 x34C;
    char pad350[0x2C]; s32 x37C; s32 x380; char pad384[0xBC]; union { f32 m[16]; s32 i; f32 f; } u440;
} Obj_133;
typedef struct { char pad0[0x34]; f32 x34; char pad38[0x2C]; char x64[4]; } Self_133;
typedef struct { s32 start; s32 end; f32 rate; } Anim_133;
typedef struct { f32 val; char pad4[0xC]; s16 x10; char pad12[6]; } Ent_133;
typedef struct { char pad0[0x10]; Ent_133 *ents; } Tab_133;

extern f32 D_002DAB30[];
extern s32 D_002D9C74;
extern char D_002E69D0[];
extern char D_002E7278[];
extern char D_002E7298[];
extern char D_002E72B0[];
extern f32 D_003006A8[];
extern char D_00300B08[];
extern Tab_133 *D_0031BEC4;
extern Hit_133 D_0031BED8;
extern s32 D_0031BF18;
extern s32 D_0031BF1C;
extern s32 D_0031BF68;
extern s32 D_0031BF6C;
extern s32 D_003279B8;
extern s32 D_003279BC;
extern s32 D_003279D8;
extern s32 D_003279DC;
extern s32 D_00327A98[];

extern void func_00125308(Self_133 *, Obj_133 *);
extern f32 sqrtf(f32);
extern void func_0028C028(f32 *);
extern void *func_002C5700(void *, s32, s32);
extern s32 func_001E8CB0(s32);
extern void func_00173830(Self_133 *, f32 *, Query_133 *);
extern void func_002756A8(s32, s32);
extern s32 func_0024DD18(char *);
extern void func_0024D288(s32, Self_133 *, s32);
extern s32 func_00101050(Self_133 *);
extern Anim_133 *func_001C8248(Self_133 *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE9C8(void *);
extern s32 func_00122628(Self_133 *, Obj_133 *);

static inline void copyVec_133(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline void zeroVec_133(f32 *v) {
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
}
static inline void copyMtx_133(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}
static inline void initQuery_133(Query_133 *p) {
    func_002C5700(p, 0, 0x160);
    p->flags = 0x15F;
}

void func_00133BC8(Self_133 *self, Obj_133 *obj) {
    f32 dir[2];
    Query_133 q;
    s32 raw;
    long flags;

    if ((u32)obj->x340 < 2) {
        f32 speed;
        f32 s;
        f32 drag;
        f32 g;

        if (obj->x1C0) {
            func_00125308(self, obj);
        }
        speed = obj->xB0 * obj->xB0 + obj->xB8 * obj->xB8;
        speed = __builtin_sqrtf(speed) * 3.0f;
        obj->x344 += speed * D_002DAB30[0];
        dir[0] = obj->xB0;
        dir[1] = obj->xB8;
        if (dir[0] != 0.0f || dir[1] != 0.0f) {
            func_0028C028(dir);
        } else {
            dir[0] = obj->m10[8];
            dir[1] = obj->m10[10];
        }
        s = obj->x344;
        drag = s * s * 0.01f * D_002DAB30[0];
        obj->v98[0] = dir[0] * s;
        obj->v98[2] = dir[1] * s;
        obj->x344 = s - drag;
        if (obj->x344 < 0.0f) {
            obj->x344 = 0.0f;
        }
        g = D_002DAB30[0] * -800.0f;
        if (obj->v98[1] + g > -300.0f) {
            obj->v98[1] = obj->v98[1] + g;
        } else if (obj->v98[1] - g < -300.0f) {
            obj->v98[1] = obj->v98[1] - g;
        } else {
            obj->v98[1] = -300.0f;
        }
    }
    initQuery_133(&q);
    q.move[0] = obj->v98[0] * D_002DAB30[0];
    q.move[1] = obj->v98[1] * D_002DAB30[0];
    q.move[2] = obj->v98[2] * D_002DAB30[0];
    if (func_001E8CB0(5)) {
        q.flags &= ~4;
    }
    q.x10 = 30.0f;
    q.x14 = D_003006A8[0] * 0.4f + 5.0f;
    q.x18 = D_003006A8[2] * 0.4f + 5.0f;
    copyVec_133(q.pos1, obj->xBC);
    copyVec_133(q.pos2, obj->xC8);
    q.x14C = D_00300B08;
    func_00173830(self, obj->m10, &q);
    D_0031BF18 = q.xEC;
    D_0031BF1C = q.xE8;
    D_0031BED8 = q.hit;
    if (q.flags2 & 0x20) {
        copyMtx_133(obj->m10, obj->m50);
        if (obj->x1C0) {
            obj->x1C0 = 0;
            obj->x344 = obj->v98[0] = obj->v98[2] = 0.0f;
        } else {
            zeroVec_133(obj->v98);
            obj->state = 2;
        }
    }
    if (obj->m10[13] > obj->m50[13]) {
        copyMtx_133(obj->m10, obj->m50);
    }
    raw = *(volatile s32 *)&q.flags2;
    flags = raw;
    if ((raw & 0x10) && obj->v98[1] < 0.0f && self->x34 * 1.5f < q.x90) {
        obj->state = 0x10;
        obj->x1DC = q.x98;
        func_002756A8(obj->x34C, 0);
        return;
    }
    if ((flags & 0x200) && q.x94 - obj->m10[13] > 0.0f) {
        if (!obj->x1E8) {
            func_0024D288(func_0024DD18(D_002E69D0), self, 0);
            zeroVec_133(obj->v98);
        }
        func_002756A8(obj->x34C, 0);
        obj->x1E8 = 1;
        obj->state = 2;
        return;
    }
    if (q.flags2 & 0x480) {
        if (D_00327A98[0] != 5 || !func_00101050(self)) {
            obj->u440.m[1] = q.x94;
            obj->u440.i = (q.flags2 >> 10) & 1;
            obj->state = 0x4C;
            func_002756A8(obj->x34C, 0);
            return;
        }
    }
    if (q.flags2 & 1) {
        obj->state = 0xE;
        zeroVec_133(obj->v98);
        copyMtx_133(obj->u440.m, q.mtx);
        D_0031BF68 = q.x134;
        D_0031BF6C = q.x138;
        func_002756A8(obj->x34C, 0);
        return;
    }
    switch (obj->x340) {
    case 0:
        if (*(unsigned long *)&q.flags2 & 0x102) {
            Anim_133 *a;
            obj->x1C8 = 1;
            a = func_001C8248(self, D_002E7278, 0);
            func_001CE8E0(self->x64, 1, a->start, a->end, a->rate, 0.2f);
            obj->x340 = 2;
            break;
        }
        if (func_001CE9C8(self->x64)) {
            break;
        }
        {
            Anim_133 *a = func_001C8248(self, D_002E7298, 0);
            func_001CE8E0(self->x64, 2, a->start, a->end, a->rate, 0.2f);
            obj->x340 = 1;
        }
    case 1:
        if (*(unsigned long *)&q.flags2 & 0x102) {
            obj->x1C8 = 1;
            dir[0] = D_0031BEC4->ents[D_003279B8].val;
            dir[1] = D_0031BEC4->ents[D_003279BC].val;
            if (dir[0] != 0.0f || dir[1] != 0.0f) {
                obj->state = 2;
                zeroVec_133(obj->v98);
                func_002756A8(obj->x34C, 0);
            } else {
                Anim_133 *a = func_001C8248(self, D_002E7278, 0);
                func_001CE8E0(self->x64, 1, a->start, a->end, a->rate, 0.2f);
                obj->x340 = 2;
            }
        }
        if (D_0031BEC4->ents[D_003279D8].x10) {
            func_002756A8(obj->x34C, 0);
            D_002D9C74 = 1;
            obj->state = 4;
            obj->u440.f = 1.0f;
            obj->x380 = 0;
            obj->x37C = 0;
        } else {
            if (D_0031BEC4->ents[D_003279DC].val != 0.0f && obj->state != 0x1B && obj->x220 == 0.0f) {
                func_002756A8(obj->x34C, 0);
                obj->state = 0x1A;
                obj->x1AC = 1;
                obj->x224 = 0.0f;
                obj->u440.i = 5;
            }
            if (func_00122628(self, obj)) {
                func_002756A8(obj->x34C, 0);
                obj->state = 0x30;
                obj->x1B8 = 1;
            }
        }
        break;
    case 2:
        obj->x1C8 = 1;
        obj->v98[0] = obj->v98[1] = obj->v98[2] = 0.0f;
        if (D_0031BEC4->ents[D_003279D8].x10) {
            func_002756A8(obj->x34C, 0);
            D_002D9C74 = 1;
            obj->state = 4;
            obj->u440.f = 1.0f;
            obj->x380 = 0;
            obj->x37C = 0;
        } else if (!func_001CE9C8(self->x64)) {
            Anim_133 *a = func_001C8248(self, D_002E72B0, 0);
            if (a) {
                func_001CE8E0(self->x64, 1, a->start, a->end, a->rate, 0.2f);
                obj->x340 = 3;
            } else {
                obj->state = 2;
                obj->v98[1] = 0.0f;
                func_002756A8(obj->x34C, 0);
            }
        }
        break;
    case 3:
        if (!func_001CE9C8(self->x64)) {
            func_002756A8(obj->x34C, 0);
            obj->state = 2;
        }
        break;
    }
}
