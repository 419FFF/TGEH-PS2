#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[0x64];
    u8 anim[0x88];
    f32 xEC;
    s32 xF0;
    V3 pos;
} PObj;
typedef struct { s32 unk0, unk4; f32 unk8; } AnimParams;
typedef struct {
    s32 phase;
    u8 pad4[0xC];
    u8 x10[0x34];
    f32 x44;
    u8 pad48[0x54];
    f32 x9C;
    u8 padA0[0x100];
    s32 x1A0;
    u8 pad1A4[0x19C];
    s32 land_phase;
    AnimParams *params;
    s32 end_frame;
    V3 start;
    V3 land;
    V3 saved;
    f32 land_time;
    f32 pad374;
    f32 ground_y;
    u8 pad37C[0xC4];
    s32 x440;
    f32 x444;
} PState;
typedef struct {
    s32 type;
    s32 pad4;
    f32 dy;
    s32 padC;
    f32 radius;
    f32 w;
    f32 d;
    u8 pad1C[0x24];
    s32 flags;
    u8 pad44[0x50];
    f32 hit;
    u8 pad98[0x54];
    s32 result;
    u8 padF0[0x50];
    f32 angle;
    s32 pad144;
    void (*callback)(void);
    void *data;
    u8 pad150[0x10];
} MoveQuery;
typedef struct { f32 v; u8 pad[0x14]; } Ent18;
typedef struct { u8 pad0[0x10]; Ent18 *entries; } EntList;

extern u32 D_002DAB2C;
extern f32 D_002DAB30;
extern char D_002E69E0[];
extern f32 D_003006A8[4];
extern u8 D_00300B08[];
extern EntList *D_0031BEC4;
extern s32 D_0031BF18;
extern s32 D_003279EC;
extern s32 D_00327A98;

extern s32 func_00101050(PObj *);
extern void func_00123F20(void);
extern void func_00173830(PObj *, void *, MoveQuery *);
extern s32 func_001C8248(PObj *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern f32 func_001CE968(void *);
extern s32 func_001CE9C8(void *);
extern void func_0028BA40(V3 *, V3 *);
extern void func_0028BBF8(V3 *, V3 *, V3 *);
extern void func_0028C328(V3 *, f32);
extern void *func_002C5700(void *, s32, s32);

static inline void CopyV(V3 *d, V3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline f32 dim(f32 v) {
    return v * 0.4f + 5.0f;
}

void func_00131A48(PObj *obj, PState *st) {
    f32 t = func_001CE968(obj->anim);

    switch (st->land_phase) {
    case 0: {
        V3 offset;
        MoveQuery q;
        f32 ratio;
        f32 prev;
        f32 dy;

        ratio = (t - st->land_time) / ((f32)st->end_frame - st->land_time);
        func_0028BBF8(&offset, &st->start, &st->land);
        func_0028C328(&offset, ratio);
        func_0028BA40(&offset, &st->land);
        CopyV(&obj->pos, &offset);
        ratio *= st->land.y - st->start.y;
        obj->xEC = st->ground_y - ratio;
        if (!func_001CE9C8(obj->anim) && D_0031BEC4->entries[D_003279EC].v == 0.0f) {
            AnimParams *p = st->params;
            st->land_phase = 1;
            func_001CE8E0(obj->anim, 1, st->end_frame, p->unk4, p->unk8, 0.0f);
        }
        st->x9C += D_002DAB30 * -4000.0f;
        if (st->x9C < -3000.0f)
            st->x9C = -3000.0f;
        prev = st->x44;
        func_002C5700(&q, 0, sizeof(q));
        q.type = 0x79;
        q.angle = 0.76794493f;
        q.callback = func_00123F20;
        q.data = D_00300B08;
        q.radius = 30.0f;
        q.dy = st->x9C * D_002DAB30;
        q.w = dim(D_003006A8[0]);
        q.d = dim(D_003006A8[2]);
        func_00173830(obj, st->x10, &q);
        if (q.result)
            D_0031BF18 = q.result;
        if ((q.flags & 0x480) && (D_00327A98 != 5 || !func_00101050(obj))) {
            CopyV(&obj->pos, &st->saved);
            obj->xEC = st->ground_y;
            st->x440 = (q.flags >> 10) & 1;
            st->x444 = q.hit;
            st->phase = 0x4C;
        } else if (q.flags & 2) {
            st->x9C = 0.0f;
            if (st->x1A0) {
                CopyV(&obj->pos, &st->saved);
                obj->xEC = st->ground_y;
                st->x440 = func_001C8248(obj, D_002E69E0, 0);
                st->phase = 0x1E;
            }
        } else {
            dy = st->x44 - prev;
            if (st->x9C < D_002DAB30 * -4000.0f * 10.0f && st->x9C * D_002DAB30 < dy)
                st->x9C = dy * (f32)D_002DAB2C;
            if (dy < D_002DAB30 * -200.0f) {
                st->phase = 2;
                CopyV(&obj->pos, &st->saved);
                obj->xEC = st->ground_y;
            }
        }
        break;
    }
    case 1:
        st->phase = 2;
        CopyV(&obj->pos, &st->saved);
        obj->xEC = st->ground_y;
        st->x9C = 0.0f;
        break;
    }
}
