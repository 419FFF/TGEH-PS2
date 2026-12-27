#include "common.h"

typedef struct Obj_1748 {
    char pad0[0x20];
    unsigned short flags;
    char pad22[0xA];
    struct Obj_1748 **children;
} Obj_1748;
typedef float Mtx44_1748[4][4];
typedef struct { float x, y, z, w; } Vec4_1748;
extern u32 D_0030CCB4;
extern Obj_1748 *D_0030CAC0[];
extern u8 D_0030CC50[];
extern void *D_00327A88;
extern float D_002DA030;
extern void func_00274958(Obj_1748 *obj);
extern void func_00275300(void *obj, float **mtx);
extern float func_0028B798(float x, float y);
extern void func_0028C990(Mtx44_1748 m);
extern void func_0028DF00(Mtx44_1748 m, float x, float y, float z);
extern void func_00275280(Obj_1748 *obj, Mtx44_1748 m);
extern void func_00274ED8(Obj_1748 *obj, Mtx44_1748 m, int flag);
extern void func_00174810(Obj_1748 *obj);
extern void func_002753F0(Obj_1748 *obj, Vec4_1748 *pos);
extern void func_0028D020(Mtx44_1748 a, Mtx44_1748 b);
extern void func_002750E0(Obj_1748 *obj, Mtx44_1748 m);

static inline void copyVec_1748(float *dst, float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void func_001748D8(void)
{
    u32 i;

    for (i = 0; i < D_0030CCB4; i++) {
        Obj_1748 *obj = D_0030CAC0[i];
        if (obj != 0) {
            Obj_1748 *anim = obj->children[0]->children[0];
            switch (D_0030CC50[i]) {
            case 0:
                func_00274958(anim);
                D_0030CC50[i] = 1;
                break;
            case 2:
                func_00274958(anim);
                D_0030CC50[i] = 3;
                break;
            }
            if (!(obj->flags & 1)) {
                Mtx44_1748 m1;
                Mtx44_1748 m2;
                Vec4_1748 pos;
                float *node;
                float angle;

                if (D_0030CC50[i] == 1) {
                    func_00275300(D_00327A88, &node);
                    angle = func_0028B798(node[8], node[10]) + 3.14159265f;
                    func_0028C990(m1);
                    func_0028DF00(m1, 0.0f, angle, 0.0f);
                    func_00275280(obj, m2);
                    copyVec_1748(m2[0], m1[0]);
                    copyVec_1748(m2[1], m1[1]);
                    copyVec_1748(m2[2], m1[2]);
                    func_00274ED8(obj, m2, 0);
                } else if (D_0030CC50[i] == 3 && !(anim->flags & 1)) {
                    float diff;

                    func_00174810(obj);
                    func_00275300(D_00327A88, &node);
                    angle = -func_0028B798(node[8], node[10]);
                    func_00275300(obj->children[0], &node);
                    diff = -func_0028B798(node[8], node[10]);
                    diff -= angle;
                    angle = diff + D_002DA030;
                    func_002753F0(obj, &pos);
                    func_0028C990(m1);
                    m1[3][0] = -pos.x;
                    m1[3][1] = -pos.y;
                    m1[3][2] = -pos.z;
                    func_0028C990(m2);
                    func_0028DF00(m2, 0.0f, angle, 0.0f);
                    func_0028D020(m1, m2);
                    m1[3][0] += pos.x;
                    m1[3][1] += pos.y;
                    m1[3][2] += pos.z;
                    func_002750E0(obj, m1);
                }
            }
        }
    }
}
