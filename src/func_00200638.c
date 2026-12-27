#include "common.h"

typedef struct { char pad[0x54]; int count; float scale; char pad2[0x40]; float times[1]; } S_200638;
extern S_200638 D_0032A190;
static inline int floor_200638(float x) {
    unsigned int bits = *(unsigned int *)&x;
    int shift = 0x9D - ((bits >> 23) & 0xFF);
    int m;
    if ((unsigned)shift >= 0x20) shift = 0x1F;
    m = ((bits & 0x7FFFFF) << 7) + 0x40000000;
    return (x < 0.0f ? -m : m) >> shift;
}
float func_00200638(float x)
{
    int i;
    float t;

    x = x / D_0032A190.scale;
    x -= floor_200638(x);
    x *= D_0032A190.scale;
    i = 0;
    while (i < D_0032A190.count) {
        if (x < D_0032A190.times[i])
            break;
        i++;
    }
    i--;
    t = (x - D_0032A190.times[i]) / (D_0032A190.times[i + 1] - D_0032A190.times[i]);
    return i + t;
}
