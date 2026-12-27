#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx_173830;
typedef struct {
    char p0[0x2C]; s32 model; f32 objPos[3]; s32 pad3C; f32 off[3];
} Other_173830;
typedef struct { s32 a, b; Other_173830 *obj; } Ent_173830;
typedef struct { Ent_173830 e[201]; s32 count; } __attribute__((aligned(16))) List_173830;
typedef struct {
    char p0[0x2C]; s32 model; char p30[0x70]; char xf[0x48]; f32 center[3]; f32 size[3];
} Self_173830;
typedef struct {
    s32 flags; f32 delta[3]; f32 unk10; char p14[0x2C]; s32 result; char p44[0x58]; f32 unk9C[0x2C]; List_173830 *list; s32 depth;
} Query_173830;
typedef struct {
    Mtx_173830 *m; f32 delta[3]; char *xf; f32 size[3]; f32 center[3]; List_173830 *list; f32 unk30; s32 depth; s32 result; Self_173830 *self;
} __attribute__((aligned(16))) Params_173830;

extern void func_001701F8(f32 *, List_173830 *, Self_173830 *, f32);
extern void func_00172528(Query_173830 *, Params_173830 *);
extern s32 func_002648D0(f32 *, Mtx_173830 *, f32 *);
extern void func_00275280(s32, Mtx_173830 *);
extern void func_0028BA40(f32 *, f32 *);
extern void func_0028BAC8(f32 *, f32 *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028BF30(f32 *);
extern f32 func_0028C000(f32 *);
extern void func_0028C1C8(f32 *, f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028CBA0(Mtx_173830 *, Mtx_173830 *, Mtx_173830 *);
extern void func_0028D120(Mtx_173830 *, Mtx_173830 *);
extern void func_0028D7F8(f32 *, Mtx_173830 *);
extern void *func_002C5558(void *, void *, s32);
extern void func_002C5700(void *, s32, s32);

static inline void copy3_173830(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 abs_173830(f32 x) {
    return x >= 0.0f ? x : -x;
}

static inline f32 min_173830(f32 *v, s32 n) {
    f32 r = v[0];
    s32 i;

    for (i = 1; i != n; i++) {
        if (v[i] < r) {
            r = v[i];
        }
    }
    return r;
}

void func_00173830(Self_173830 *self, Mtx_173830 *m, Query_173830 *q) {
    Mtx_173830 saved;
    List_173830 local;
    f32 v[4];
    f32 target[4];
    s32 depth;
    List_173830 *list;
    f32 len;

    q->result = 0;
    saved.m[0] = m->m[0];
    saved.m[1] = m->m[1];
    saved.m[2] = m->m[2];
    saved.m[3] = m->m[3];
    saved.m[4] = m->m[4];
    saved.m[5] = m->m[5];
    saved.m[6] = m->m[6];
    saved.m[7] = m->m[7];
    saved.m[8] = m->m[8];
    saved.m[9] = m->m[9];
    saved.m[10] = m->m[10];
    saved.m[11] = m->m[11];
    saved.m[12] = m->m[12];
    saved.m[13] = m->m[13];
    saved.m[14] = m->m[14];
    saved.m[15] = m->m[15];
    list = q->list;
    if (list == NULL) {
        func_001701F8(&m->m[12], &local, self, 250.0f);
        list = &local;
    } else {
        if (q->flags & 0x200) {
            func_002C5558(local.e, list->e, list->count * sizeof(Ent_173830));
            local.count = q->list->count;
            list = &local;
        }
    }
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    if (q->flags & 8) {
        func_0028BA40(v, q->delta);
    }
    func_0028BAC8(target, v, &m->m[12]);
    depth = q->depth;
    if (depth == 0) {
        depth = 5;
    }
    len = func_0028BF30(v);
    if (len > 0.01f) {
        {
            f32 dir[4];
            f32 rem[4];
            f32 step;
            f32 rest;
            s32 n;
            s32 j;

            func_0028C3A8(dir, v, 1.0f / len);
            if (q->flags & 0x200) {
                {
                    Mtx_173830 mtx;
                    Mtx_173830 inverse;
                    f32 center[4];
                    f32 box[4];
                    s32 i;

                    step = self->size[1];
                    func_00275280(self->model, &mtx);
                    copy3_173830(center, self->center);
                    center[1] += v[1] * 0.5f;
                    func_0028D7F8(center, &mtx);
                    copy3_173830(&mtx.m[12], center);
                    copy3_173830(box, self->size);
                    box[1] += abs_173830(v[1] * 0.5f);
                    func_0028D120(&inverse, &mtx);
                    for (i = 0; i < list->count; i++) {
                        if (list->e[i].obj != NULL) {
                            {
                                Mtx_173830 objMtx;
                                f32 objPos[4];
                                f32 off[4];

                                copy3_173830(objPos, list->e[i].obj->objPos);
                                func_00275280(list->e[i].obj->model, &objMtx);
                                copy3_173830(off, list->e[i].obj->off);
                                func_0028D7F8(off, &objMtx);
                                copy3_173830(&objMtx.m[12], off);
                                func_0028CBA0(&mtx, &objMtx, &inverse);
                                if (!func_002648D0(box, &mtx, objPos)) {
                                    list->e[i] = (list->e - 1)[list->count];
                                    list->count--;
                                    i--;
                                }
                            }
                        }
                    }
                }
            } else {
                step = min_173830(self->size, 3);
            }
            func_0028C328(dir, step);
            n = (s32)(len / step);
            rest = len - n * step;
            func_0028C1C8(rem, v);
            func_0028C328(rem, rest);
            for (j = 0; j != n + 1; j++) {
                f32 delta[4];
                Params_173830 p;

                if (j < n) {
                    copy3_173830(delta, dir);
                } else {
                    copy3_173830(delta, rem);
                    if (func_0028C000(rem) == 0.0f) {
                        continue;
                    }
                }
                p.self = self;
                copy3_173830(p.size, self->size);
                copy3_173830(p.center, self->center);
                p.unk30 = q->unk10;
                p.depth = depth;
                p.xf = self->xf;
                copy3_173830(p.delta, delta);
                p.m = m;
                p.list = list;
                p.result = 0;
                func_00172528(q, &p);
                if (p.result != 0) {
                    q->result |= 0x20;
                }
                if (q->result & 1) {
                    break;
                }
            }
        }
    } else {
        Params_173830 p;

        func_002C5700(&p, 0, 0x40);
        p.self = self;
        copy3_173830(p.size, self->size);
        copy3_173830(p.center, self->center);
        p.unk30 = q->unk10;
        p.list = list;
        p.xf = self->xf;
        p.depth = depth;
        p.m = m;
        p.result = 0;
        func_00172528(q, &p);
        if (p.result != 0) {
            q->result |= 0x20;
        }
    }
    q->result |= 0x40;
    if (q->result & 0x20) {
        m->m[0] = saved.m[0];
        m->m[1] = saved.m[1];
        m->m[2] = saved.m[2];
        m->m[3] = saved.m[3];
        m->m[4] = saved.m[4];
        m->m[5] = saved.m[5];
        m->m[6] = saved.m[6];
        m->m[7] = saved.m[7];
        m->m[8] = saved.m[8];
        m->m[9] = saved.m[9];
        m->m[10] = saved.m[10];
        m->m[11] = saved.m[11];
        m->m[12] = saved.m[12];
        m->m[13] = saved.m[13];
        m->m[14] = saved.m[14];
        m->m[15] = saved.m[15];
        q->result -= 0x40;
    } else {
        func_0028BBF8(q->unk9C, &m->m[12], target);
        if (!(func_0028C000(q->unk9C) > 0.01f)) {
            q->result -= 0x40;
        }
    }
    q->flags = 0;
}
