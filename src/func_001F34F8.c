#include "common.h"

typedef struct {
    char pad[0x20];
    u16 flags;
} Obj;
extern Obj *D_00328C48[];
extern f32 D_00328C68[];
extern void func_001A4328(Obj *, f32, s32);

void func_001F34F8(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_00328C48[i]) {
            D_00328C68[i] -= 0.08f;
            if (D_00328C68[i] > 0.0f) {
                func_001A4328(D_00328C48[i], D_00328C68[i], 1);
            } else {
                func_001A4328(D_00328C48[i], 1.0f, 1);
                D_00328C48[i]->flags |= 1;
                D_00328C48[i] = 0;
            }
        }
    }
}
