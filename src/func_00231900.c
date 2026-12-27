#include "common.h"

typedef struct { int a, b; void *obj; float x; float start; float pad; float prev; int count; } S3386D8;
extern S3386D8 D_003386D8;
void func_002695A8(float);
void func_002695B8(float);
void func_002693D0(float, float, float, float);
float func_0026ABA0(void *);

void func_00231900(void)
{
    S3386D8 *s = &D_003386D8;
    if (s->obj) {
        s->prev = s->x;
        s->x = s->x - 3.0f;
        func_002695A8(0.8f);
        func_002695B8(0.8f);
        func_002693D0(0.0f, 0.0f, 5000.0f, 480.0f);
        if (s->x + func_0026ABA0(s->obj) < 320.0f - s->pad) {
            s->x = s->start;
            s->count++;
        }
        func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
