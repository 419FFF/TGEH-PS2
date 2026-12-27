#include "common.h"

typedef struct { s32 type; f32 x, y, z, t, dt, life; } Fx1B04D8;
typedef struct { f32 r, g, b, a; } Color1B04D8;
typedef struct { s32 unk0; Color1B04D8 color; f32 unk14, alpha; s32 unk1C[2]; } Mat1B04D8;
extern u32 D_00315998;
extern void *D_0031599C;
extern Fx1B04D8 D_00315618[];
extern void func_0028AE48(void);
extern void func_0028AEB0(s32);
extern void func_0028C990(f32 (*)[4]);
extern void *func_0019B788(s32);
extern void func_001BD6A0(void *);
extern void *func_002C5700(void *, s32, u32);
extern void func_0026C540(void *, Mat1B04D8 *);
extern void func_00274628(void *, void *, s32);
extern void func_0026CD88(void);
extern s32 func_0026C5E0(void *);
extern f32 func_001BD2B0(f32 *, void **, s32);
extern void func_00274ED8(void *, f32 (*)[4], s32);
extern void func_002751D8(void *);
extern s32 func_001BF1F0(void *);
extern void func_001BD5D8(void *);
extern void func_00277C08(void);
extern void func_0026C650(s32);
extern void func_00274298(void *, void *);

static inline void setColor1B04D8(Color1B04D8 *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void func_001B04D8(void) {
    Fx1B04D8 *p = D_00315618;
    u32 i;
    void *obj;
    s32 h;
    f32 m[4][4];
    Mat1B04D8 material;
    void *hit;
    s32 ok;

    if (D_00315998 != 0) {
        func_0028AE48();
        func_0028AEB0(1);
        func_0028C990(m);
        for (i = 0; i < D_00315998; i++, p++) {
            p->t += p->dt;
            if (p->life < p->t) {
                *p = D_00315618[--D_00315998];
                i--;
                p--;
            } else {
                obj = func_0019B788(p->type);
                if (obj != 0) {
                    func_001BD6A0(obj);
                    func_002C5700(&material, 0, sizeof(material));
                    material.unk0 = 0;
                    setColor1B04D8(&material.color, 1.0f, 1.0f, 1.0f, 1.0f);
                    material.alpha = 1.0f - p->t / p->life;
                    if (material.alpha < 0.0f)
                        material.alpha = 0.0f;
                    func_0026C540(D_0031599C, &material);
                    func_00274628(obj, D_0031599C, 3);
                    func_0026CD88();
                    h = func_0026C5E0(obj);
                    m[0][0] = p->t;
                    m[1][1] = p->t;
                    m[2][2] = p->t;
                    m[3][0] = p->x;
                    m[3][1] = p->y - 100.0f;
                    m[3][2] = p->z;
                    m[3][1] += func_001BD2B0(m[3], &hit, 1);
                    func_00274ED8(obj, m, 0);
                    func_002751D8(obj);
                    ok = 1;
                    if (hit != 0) {
                        if (func_001BF1F0(hit))
                            ok = 0;
                    }
                    if (ok) {
                        func_001BD5D8(obj);
                        func_00277C08();
                    }
                    func_0026C650(h);
                    func_00274298(obj, D_0031599C);
                }
            }
        }
    }
}
