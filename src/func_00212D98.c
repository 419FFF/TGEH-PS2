#include "common.h"

typedef struct { s32 obj; s32 r[5]; } E18;
extern int *func_001C8248(int a, char *name, int c);
extern char D_002F3B40[];
extern char D_002F3B58[];
extern void func_0028D740(float *out, int a, float *b);
void func_00212D98(int obj, int *out) {
    out[0] = 0;
    *(float *)&out[1] = *(float *)func_001C8248(obj, D_002F3B40, 0);
    *(float *)&out[2] = *(float *)func_001C8248(obj, D_002F3B58, 0);
}
