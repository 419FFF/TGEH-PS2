#include "common.h"

typedef struct { f32 pad[8]; f32 unk20; f32 pad2[3]; } Ent238;
extern Ent238 *D_003387F0;
extern s32 D_003387FC;

Ent238 *func_00238FF0(void) {
    s32 i;
    for (i = 0; i < D_003387FC; i++) {
        if (D_003387F0[i].unk20 == 0.0f) {
            return &D_003387F0[i];
        }
    }
    return 0;
}
