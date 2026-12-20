#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
extern V4 D_003020F8, D_00302108, D_00302118, D_00302128, D_00302138, D_00302148;
extern void func_001648D8(V4*, V4*, V4*, V4*, V4*, V4*);

void func_00164CE0(void) {
    V4 tmp;
    func_001648D8(&D_00302128, &D_00302138, 0, &D_003020F8, &D_00302108, 0);
    tmp.x = D_00302118.x; tmp.y = D_00302118.y; tmp.z = D_00302118.z; tmp.w = D_00302118.w;
    D_00302118.x = D_00302148.x; D_00302148.x = tmp.x;
    D_00302118.y = D_00302148.y;
    D_00302118.z = D_00302148.z;
    D_00302118.w = D_00302148.w;
    D_00302148.y = tmp.y; D_00302148.z = tmp.z;
    D_00302148.w = tmp.w;
}
