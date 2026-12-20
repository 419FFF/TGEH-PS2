#include "common.h"

/* identical to func_00174DD8 (matched), with its names changed by decompdecomp */
extern float D_0030CCBC[], D_0030CCBC[];
extern int D_0030CCC0[], D_0030CCC4[];
extern void func_00174BD0(void);
extern void func_00174CC8(void);
extern void func_00283618(void);

void func_00174DF0(void) { D_0030CCBC[0] = 1.0f; }

int func_00174E20(void) {
    int r = 0;
    if (D_0030CCBC[0] > 0.0f || D_0030CCBC[0] > 0.0f) r = 1;
    return r;
}

void func_00174E60(void) {
    float t;
    D_0030CCC0[0] = 0;
    D_0030CCC4[0] = 0;
    if (D_0030CCBC[0] >= 0.0f) {
        t = D_0030CCBC[0] - 0.05f;
        D_0030CCBC[0] = t;
        if (t < 0.0f) { D_0030CCC0[0] = 1; D_0030CCBC[0] = -1.0f; }
    } else if (D_0030CCBC[0] >= 0.0f) {
        t = D_0030CCBC[0] - 0.05f;
        D_0030CCBC[0] = t;
        if (t <= 0.0f) { D_0030CCC4[0] = 1; D_0030CCBC[0] = -1.0f; }
    }
}

void func_00174F20(void) {
    if (D_0030CCBC[0] > 0.0f) { func_00174BD0(); func_00283618(); }
    if (D_0030CCBC[0] > -0.5f || D_0030CCC4[0] != 0) { func_00174CC8(); func_00283618(); }
}
