#include "common.h"

typedef struct { float m[4][4]; } __attribute__((aligned(16))) M1CED;
typedef struct { char pad[0x20]; char mtx[0x40]; float phase; } O1CED;
float func_001BD990(float);
void func_0028C990(M1CED *);
void func_0028DF00(M1CED *, float, float, float);
void func_0028CBA0(void *, M1CED *, M1CED *);
extern float D_00326210[];
void func_001CED08(O1CED *obj) {
    M1CED scale;
    M1CED rot;
    float s;
    s = func_001BD990(obj->phase * 3.14159f * 2.0f);
    func_0028C990(&scale);
    scale.m[0][0] = (s * 0.05f + 0.95f) * 1.5f;
    scale.m[2][2] = scale.m[1][1] = D_00326210[0];
    func_0028C990(&rot);
    func_0028DF00(&rot, 0.0f, 0.0f, s * 0.25f + 3.14159f);
    func_0028CBA0(obj->mtx, &rot, &scale);
}
