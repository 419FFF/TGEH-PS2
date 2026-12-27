#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { V3 v; float w; } Point;
void func_00275860(int *, float, Point *, int);
float func_0028BD08(Point *, Point *);
static inline void copy(V3 *d, const V3 *s) {
    float x = s->x, y = s->y, z = s->z;
    d->x = x;
    d->y = y;
    d->z = z;
}
float func_00275DC0(int *spline, unsigned int steps)
{
    Point prev, cur;
    unsigned int count = spline[0];
    unsigned int i, j;
    float len;

    if (!spline[2])
        count--;
    len = 0.0f;
    func_00275860(spline, 0.0f, &prev, 0);
    for (i = 0; i != count; i++) {
        for (j = 0; j != steps; j++) {
            func_00275860(spline, (float)i + (float)j / (float)steps, &cur, 0);
            len += func_0028BD08(&prev, &cur);
            copy(&prev.v, &cur.v);
        }
    }
    return len;
}
