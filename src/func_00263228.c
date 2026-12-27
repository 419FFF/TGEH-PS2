#include "common.h"

extern void func_0028BBF8(float *, float *, float *);
extern void func_0028C4B8(float *, float *, float *);
extern float func_0028BE78(float *, float *);

int func_00263228(float *p, float *q, float *a, float *b, float *c, float *out, float *normal)
{
    float e1[4];
    float e2[4];
    float e3[4];
    float n[4];
    float d[4];
    float v[4];
    float hit[4];
    float t[4];
    float x, y, s;

    func_0028BBF8(e1, a, b);
    func_0028BBF8(e2, b, c);
    func_0028BBF8(e3, c, a);
    func_0028C4B8(n, e1, e2);
    func_0028BBF8(d, q, p);
    func_0028BBF8(v, a, p);
    x = func_0028BE78(n, v);
    y = func_0028BE78(n, d);
    if (y == 0.0f)
        return 0;
    if (x < 0.0f && x < y)
        return 0;
    if (x > 0.0f && x > y)
        return 0;
    s = x / y;
    hit[0] = p[0] + d[0] * s;
    hit[1] = p[1] + d[1] * s;
    hit[2] = p[2] + d[2] * s;
    func_0028C4B8(t, e1, n);
    x = func_0028BE78(t, a);
    if (func_0028BE78(t, hit) < x)
        return 0;
    func_0028C4B8(t, e2, n);
    x = func_0028BE78(t, b);
    if (func_0028BE78(t, hit) < x)
        return 0;
    func_0028C4B8(t, e3, n);
    x = func_0028BE78(t, c);
    if (func_0028BE78(t, hit) < x)
        return 0;
    if (out) {
        out[0] = hit[0];
        out[1] = hit[1];
        out[2] = hit[2];
        if (normal) {
            normal[0] = n[0];
            normal[1] = n[1];
            normal[2] = n[2];
        }
    }
    return 1;
}
