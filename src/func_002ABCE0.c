#include "common.h"

typedef struct { long period; long start; long elapsed; } Timer;
extern Timer *func_0026DD50(s32, s32, s32);
extern void func_002ABF80(long *);
extern void func_002ABFB0(long *);
extern f32 func_002D34F0(long);
extern long func_002D3360(f32);

Timer *func_002ABCE0(f32 d)
{
    Timer *t;
    long now;
    long freq;

    t = func_0026DD50(0x20, 1, 1);
    func_002ABF80(&now);
    func_002ABFB0(&freq);
    t->elapsed = 0;
    t->start = now;
    t->period = func_002D3360(func_002D34F0(freq) / d);
    return t;
}
