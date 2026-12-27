#include "common.h"

typedef struct { unsigned int start, end; float rate; } AnimRange;
typedef struct { char state; float length; float t; } DeathAnim;
int *func_001C8248(void *, char *, int);
void func_001CE8E0(void *, int, unsigned int, unsigned int, float, float);
void func_001017B0(void *, int, int, float);
extern char D_002E3FC0[], D_002E3FD8[];

void func_001010E8(char *obj)
{
    AnimRange *r = (AnimRange *)func_001C8248(obj, D_002E3FC0, 0);
    DeathAnim *d = (DeathAnim *)(obj + 0x110);

    func_001CE8E0(obj + 0x64, 1, r->start, r->end, r->rate, 0.2f);
    d->state = 0;
    d->length = (float)(r->end - r->start) / r->rate;
    d->t = 0.0f;
    func_001017B0(obj + 0x150, 0, 0, d->length);
    *(unsigned short *)(obj + 0x10) |= 0x80;
    *func_001C8248(obj, D_002E3FD8, 3) = 0;
}
