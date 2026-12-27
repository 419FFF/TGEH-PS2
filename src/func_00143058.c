#include "common.h"

typedef struct { float x, y, z; } Vec3_143058;
typedef struct { char pad[0x74]; float step; char pad78[0x4C]; unsigned char *flags; } Grid_143058;
typedef struct { char pad[0x40]; float len; } Path_143058;
typedef struct { float v[9]; } Sample_143058;
extern void func_00159F08(Path_143058 *, Sample_143058 *, float);
extern int func_00251298(Grid_143058 *, Vec3_143058 *);
int func_00143058(Grid_143058 *grid, Path_143058 *path)
{
    Grid_143058 *new_var2;
    Sample_143058 sample;
    Vec3_143058 pos;
    int i = 0;
    int mask = 3;
    int fail = 0;
    int n = (int)((path->len * 5.0f) / grid->step);
    float *new_var;
    for (; i != n; i++) {
        int r;
        new_var = sample.v;
        func_00159F08(path, &sample, ((float)i) / ((float)n));
        pos.x = new_var[6];
        pos.z = sample.v[7];
        pos.y = 0.0f;
        r = func_00251298(grid, &pos);
        if (r == (-1)) {
            fail = 1;
            do { } while (0);
        } else {
            new_var2 = grid;
            if ((new_var2->flags[r] & mask) != 3) {
                fail = 1;
            }
        }
        if (fail) {
            return 0;
        }
    }
    if (i) {
        return 1;
    } else {
        return 1;
    }
}
