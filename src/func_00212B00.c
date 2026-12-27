#include "common.h"

typedef struct {
    unsigned int start;
    unsigned int end;
    float f8;
} Anim212;
typedef struct {
    int f0;
    char *h;
    char pad8[0x88];
    Anim212 *cur;
} Obj212;

Anim212 *func_001C8248(char *, int, int);
void func_001CE8E0(char *, int, unsigned int, unsigned int, float, float);
float func_001CE968(char *);
unsigned int fptoui(float);

int func_00212B00(Obj212 *o, int name, signed char step, float time, float limit, float speed)
{
    Anim212 *p = func_001C8248(o->h, name, 0);
    if (p != o->cur && time > 0.0f) {
        o->cur = p;
        func_001CE8E0(o->h + 0x64, 1, p->start, p->start, p->f8, speed);
        return 1;
    }
    if (time >= limit) {
        float v = func_001CE968(o->h + 0x64) + step;
        char *h;
        unsigned int a, b;
        if (step > 0) {
            if (v > o->cur->end)
                v = o->cur->start;
        } else if (step < 0) {
            if (v < o->cur->start)
                v = o->cur->end;
        }
        h = o->h + 0x64;
        a = fptoui(v);
        b = fptoui(v);
        func_001CE8E0(h, 1, a, b, p->f8, speed);
        return 1;
    }
    return 0;
}
