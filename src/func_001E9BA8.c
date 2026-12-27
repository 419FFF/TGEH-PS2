#include "common.h"

static inline f32 fabsf_(f32 x) { return 0.0f <= x ? x : -x; }
f32 func_001E9BA8(f32 a, f32 b) {
    f32 d;
    if (a < 0.0f) do a += 6.2831855f; while (a < 0.0f);
    if (a > 6.2831855f) do a -= 6.2831855f; while (a > 6.2831855f);
    if (b < 0.0f) do b += 6.2831855f; while (b < 0.0f);
    if (b > 6.2831855f) do b -= 6.2831855f; while (b > 6.2831855f);
    if (a < b) {
        d = b - a;
        if (!(d < 3.1415927f)) d -= 6.2831855f;
    } else {
        d = a - b;
        if (d < 3.1415927f) d = b - a;
        else d = b - a + 6.2831855f;
    }
    if (fabsf_(d) < 0.0017453293f) d = 0.0f;
    return d;
}
