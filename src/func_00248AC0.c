#include "common.h"

typedef float MtxC0[4][4];
typedef struct { float x, y, z, w; } VecC0;
typedef struct { char pad0[0xC0]; VecC0 pos; unsigned short flags; } FrameC0;
typedef struct {
    char pad0[0xC];
    FrameC0 *frame;
    MtxC0 base;
    float offset[3];
    float goal[3];
    float speed[3];
    float angle[3];
    float target[3];
    float angleSpeed;
    unsigned char solid;
    char pad91[3];
    int parent;
} GlideC0;
typedef struct NodeC0 { struct NodeC0 *next; int pad4; GlideC0 *glide; } NodeC0;
typedef struct { float x, y, z; } V3C0;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xE8 - 0x30]; V3C0 pos; V3C0 posF4; } PlayerC0;
typedef struct { void *obj; int a, b; } HitC0;
typedef struct { int pad0; HitC0 hits[200]; int x964, x968; int count; } BufC0;
extern NodeC0 *D_00338BB0;
extern int D_00338BC0;
extern void *D_00338B10;
extern FrameC0 *D_0031BF1C;
int func_0016FFC8(float *, BufC0 *, void *, float);
int func_002648D0(V3C0 *, MtxC0, float *);
void func_0026CE08(void *, GlideC0 *, GlideC0 *);
void func_0026CE30(GlideC0 *);
int func_002736C0(void *, MtxC0, float *, void *);
void func_00274ED8(void *, void *, int);
void func_002750E0(void *, MtxC0);
void func_00275280(void *, MtxC0);
void func_00275300(void *, void **);
void func_0028BA40(float *, void *);
void func_0028BB50(float *, void *);
void func_0028C990(MtxC0);
void func_0028CBA0(MtxC0, MtxC0, void *);
void func_0028D020(MtxC0, MtxC0);
void func_0028D298(MtxC0);
void func_0028D390(MtxC0, void *, void *);
void func_0028D740(int, void *, MtxC0);
void func_0028D7F8(float *, MtxC0);
void func_0028DF00(MtxC0, float, float, float);

static inline void mtxCopyC0(MtxC0 d, MtxC0 s)
{
    d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
    d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
    d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
    d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
}

static inline void v3CopyC0(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00248AC0(void)
{
    MtxC0 world;
    MtxC0 rot;
    MtxC0 rel;
    MtxC0 a;
    MtxC0 b;
    MtxC0 c;
    float from[4];
    float to[4];
    BufC0 buf;
    void *m10;
    void *m14;
    void *m18;
    void *m1C;
    void *m20;
    NodeC0 *node;
    NodeC0 *next;
    unsigned int i;

    func_0028C990(rot);
    for (node = D_00338BB0; node != 0; node = next) {
        GlideC0 *g = node->glide;
        FrameC0 *frame;
        int done;

        next = node->next;
        frame = g->frame;
        func_00275300(frame, &m10);
        func_00275300(((PlayerC0 *)D_0031BEB4.unk0)->model, &m14);
        func_0028D390(rel, m14, m10);
        done = 1;
        if (g->speed[0] != 0.0f || g->speed[1] != 0.0f || g->speed[2] != 0.0f) {
            for (i = 0; i < 3; i++) {
                g->offset[i] += g->speed[i];
                if (g->speed[i] > 0.0f) {
                    if (g->offset[i] >= g->goal[i]) {
                        g->offset[i] = g->goal[i];
                    } else {
                        done = 0;
                    }
                } else {
                    if (g->offset[i] <= g->goal[i]) {
                        g->offset[i] = g->goal[i];
                    } else {
                        done = 0;
                    }
                }
            }
        }
        if (g->angleSpeed > 0.0f) {
            for (i = 0; i < 3; i++) {
                if (g->angle[i] > g->target[i]) {
                    g->angle[i] -= g->angleSpeed;
                    if (g->angle[i] < g->target[i]) {
                        g->angle[i] = g->target[i];
                    } else {
                        done = 0;
                    }
                } else {
                    g->angle[i] += g->angleSpeed;
                    if (g->angle[i] > g->target[i]) {
                        g->angle[i] = g->target[i];
                    } else {
                        done = 0;
                    }
                }
            }
            g->frame->flags |= 4;
        }
        if (done) {
            func_0026CE30(g);
            func_0026CE08(&D_00338BC0, g, g);
        }
        mtxCopyC0(world, g->base);
        func_0028BB50(world[3], &frame->pos);
        func_0028DF00(rot, g->angle[0], g->angle[1], g->angle[2]);
        func_0028D020(world, rot);
        func_0028BA40(world[3], &frame->pos);
        func_0028BA40(world[3], g->offset);
        func_002750E0(frame, world);
        if (g->parent != 0) {
            func_00275280(frame, a);
            func_0028D740(g->parent + 8, frame, a);
        }
        if (g->solid) {
            int hit;
            if (D_0031BF1C == g->frame) {
                hit = 1;
            } else {
                func_00275280(g->frame, a);
                func_00275280(((PlayerC0 *)D_0031BEB4.unk0)->model, b);
                v3CopyC0(from, (float *)g->frame);
                v3CopyC0(to, (float *)&((PlayerC0 *)D_0031BEB4.unk0)->pos);
                func_0028D7F8(from, a);
                func_0028D7F8(to, b);
                v3CopyC0(a[3], from);
                v3CopyC0(b[3], to);
                func_0028D298(b);
                func_0028CBA0(c, a, b);
                hit = func_002648D0(&((PlayerC0 *)D_0031BEB4.unk0)->posF4, c, (float *)((char *)g->frame + 0x10)) != 0;
            }
            if (hit) {
                int found = 0;
                int j = 0;

                func_00275300(((PlayerC0 *)D_0031BEB4.unk0)->model, &m18);
                func_00275300(g->frame, &m1C);
                func_0028CBA0(a, rel, m1C);
                buf.count = 0;
                buf.count = func_0016FFC8(a[3], &buf, D_00338B10, 250.0f);
                if (buf.count != 0) {
                    do {
                        if (buf.hits[j].obj != 0 && buf.hits[j].obj != g->frame) {
                            v3CopyC0(c[0], (float *)&((PlayerC0 *)D_0031BEB4.unk0)->posF4);
                            mtxCopyC0(b, a);
                            v3CopyC0(b[3], (float *)&((PlayerC0 *)D_0031BEB4.unk0)->pos);
                            func_0028D7F8(b[3], a);
                            func_00275300(buf.hits[j].obj, &m20);
                            if (func_002736C0(buf.hits[j].obj, b, c[0], m20)) {
                                found = 1;
                                break;
                            }
                        }
                        j++;
                    } while (j != buf.count);
                }
                if (found) {
                    func_00274ED8(((PlayerC0 *)D_0031BEB4.unk0)->model, m18, 0);
                } else {
                    func_00274ED8(((PlayerC0 *)D_0031BEB4.unk0)->model, a, 1);
                }
            }
        }
    }
}
