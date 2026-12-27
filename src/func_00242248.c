#include "common.h"

typedef struct { char pad[0x4DC]; f32 t; } S242248;
typedef struct { s32 pad; f32 *d; } A242248;
extern s32 func_00167420(S242248 *);
extern s32 func_001E8D30(void);
extern f32 D_0031BDAC;
s32 func_00242248(S242248 *p, A242248 *a) {
    if (p->t == 0.0f) {
        p->t = D_0031BDAC + *a->d;
    }
    if (func_001E8D30()) {
        p->t = D_0031BDAC - 0.04f;
    }
    if (func_00167420(p)) return 1;
    if (p->t < D_0031BDAC) return 1;
    return 0;
}
