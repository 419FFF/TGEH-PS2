#include "common.h"

typedef struct { char pad[0x1C]; s32 a; s32 b; } S25AE;
extern s32 D_00339A60[];
void *func_00256718(s32, s32);
static inline void init_25AE(S25AE *p, s32 a, s32 b) { p->a = a; p->b = b; }
S25AE *func_0025AE00(s32 a, s32 b) {
    S25AE *p = func_00256718(D_00339A60[0], 0x24);
    init_25AE(p, a, b);
    return p;
}
