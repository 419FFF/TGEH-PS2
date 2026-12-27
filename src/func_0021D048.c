#include "common.h"

typedef struct { float x, y, z, w; } Vec_21D048;
typedef struct { char pad[0xA0]; int unkA0; } State_21D048;
extern Vec_21D048 D_00333C70;
extern State_21D048 D_003326C0;
extern char D_002F4680[];
extern char D_002F4698[];
void func_001B5108();
void func_001B3FF0();

void func_0021D048(void)
{
    State_21D048 *state = &D_003326C0;
    float mtx[4][4];

    mtx[3][0] = D_00333C70.x;
    mtx[3][1] = D_00333C70.y;
    mtx[3][2] = D_00333C70.z;
    func_001B5108(mtx);
    if (D_00333C70.x < 800.0f || D_00333C70.x > 2800.0f) {
        func_001B3FF0(D_002F4680, state->unkA0, mtx, 0, 0);
    } else {
        func_001B3FF0(D_002F4698, state->unkA0, mtx, 0, 0);
    }
}
