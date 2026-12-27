#include "common.h"

void func_00275860(int *, float *, int, float);
float func_0028BE18(float *, void *);

float func_00275F78(int *p, void *target, unsigned int steps)
{
    unsigned int i = 1;
    float pt[4];
    float best = -1.0f;
    float bestT = 0.0f;
    unsigned int n;
    float t;
    float d;

    n = p[0];
    if (p[2] == 0) {
        n = p[0] - 1;
    }
    for (; i <= n * steps; i++) {
        t = (float)i / (float)steps;
        func_00275860(p, pt, 0, t);
        d = func_0028BE18(pt, target);
        if (best == -1.0f || d < best) {
            best = d;
            bestT = t;
        }
    }
    return bestT;
}
