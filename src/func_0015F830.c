#include "common.h"

typedef struct { f32 x, y, z, w; } TriVec;
typedef struct {
    TriVec *verts;
    TriVec normal;
} S_Tri;

extern void Tri_Setup(S_Tri *);
extern s32 func_0015F728(S_Tri *, TriVec *);
extern f32 func_0028BE78(TriVec *, TriVec *);
extern f32 func_0028BF30(TriVec *);
extern void func_0028C3A8(TriVec *, TriVec *, f32);
extern void func_0028BBF8(TriVec *, TriVec *, TriVec *);
extern void func_0028BA40(TriVec *, TriVec *);
extern void func_0028C328(TriVec *, f32);

static inline void copyVec_15F830(TriVec *d, TriVec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_0015F830(S_Tri *tri, TriVec *out) {
    TriVec t;
    f32 la, lb, lc;
    s32 hit;

    Tri_Setup(tri);
    func_0028C3A8(out, &tri->normal, func_0028BE78(tri->verts, &tri->normal));
    if (!func_0015F728(tri, out)) {
        hit = 0;
        {
            f32 d, s;
            func_0028BBF8(&t, tri->verts, &tri->verts[1]);
            d = func_0028BE78(&t, &tri->verts[1]);
            s = -d / func_0028BE78(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                func_0028C3A8(out, &t, s);
                hit = 1;
                func_0028BA40(out, &tri->verts[1]);
            }
        }
        {
            f32 d, s;
            func_0028BBF8(&t, &tri->verts[1], &tri->verts[2]);
            d = func_0028BE78(&t, &tri->verts[2]);
            s = -d / func_0028BE78(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                if (!hit) {
                    func_0028C3A8(out, &t, s);
                    hit = 1;
                    func_0028BA40(out, &tri->verts[2]);
                } else {
                    func_0028C328(&t, s);
                    func_0028BA40(&t, &tri->verts[2]);
                    if (func_0028BF30(out) > func_0028BF30(&t)) {
                        copyVec_15F830(out, &t);
                    }
                }
            }
        }
        {
            f32 d, s;
            func_0028BBF8(&t, &tri->verts[2], &tri->verts[0]);
            d = func_0028BE78(&t, &tri->verts[0]);
            s = -d / func_0028BE78(&t, &t);
            if (s >= 0.0f && s <= 1.0f) {
                if (!hit) {
                    func_0028C3A8(out, &t, s);
                    func_0028BA40(out, &tri->verts[0]);
                    hit = 1;
                } else {
                    func_0028C328(&t, s);
                    func_0028BA40(&t, &tri->verts[0]);
                    if (func_0028BF30(out) > func_0028BF30(&t)) {
                        copyVec_15F830(out, &t);
                    }
                }
            }
        }
        if (!hit) {
            la = func_0028BF30(tri->verts);
            lb = func_0028BF30(&tri->verts[1]);
            lc = func_0028BF30(&tri->verts[1]);
            if (la < lb && la < lc) {
                copyVec_15F830(out, tri->verts);
            } else if (lb < lc) {
                copyVec_15F830(out, &tri->verts[1]);
            } else {
                copyVec_15F830(out, &tri->verts[2]);
            }
        }
    }
}
