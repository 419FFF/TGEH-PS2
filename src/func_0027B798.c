#include "common.h"

struct Desc36 { int d[9]; };
struct F108_00128A80 { char pad[0x108]; int b0 : 1; unsigned char b1 : 1; };
int func_0027B798(int *obj)
{
    int func_002A6A90(int);
    for (unsigned i = 0; i < 1; ++i) {
        if (obj[60 + i * 5])
            return func_002A6A90(obj[60 + i * 5]);
    }
    return 0;
}
