#include "common.h"

s32 func_0016D238(void *arg, s32 i)
{
    struct Object { s32 pad[5], handles[10], states[2], ids[2]; } *obj = arg;
    s32 *handles = obj->handles;
    s32 result = 0;
    if (!handles[i] || obj->states[i] == 3)
        result = 1;
    return result;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_002D9FB8;
extern u32 D_002D9FBC;
