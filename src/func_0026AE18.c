#include "common.h"

typedef struct { int v[9]; } Info26AE;
extern u32 func_0026AD68(Info26AE *);

u32 func_0026AE18(Info26AE *src) {
    Info26AE tmp = *src;
    return func_0026AD68(&tmp) >> 3;
}
