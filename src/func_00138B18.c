#include "common.h"

typedef struct { s32 a, b; f32 c; } Anim138B18;
extern char D_002D9C90[], D_002E61E0[], D_002E7570[], D_002E7590[], D_002E7598[], D_002E75A0[];
Anim138B18 *func_001C8248(void *, char *, s32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
s32 func_0024E710(void);
void func_0024A970(void *, s32, s32);
void func_002756A8(void *, s32);
void *func_00275660(void *, char *, s32);
void *func_001C8130(void *, char *);
void func_001C8F70(void *);

void func_00138B18(char *obj, s32 *state) {
    Anim138B18 *anim;
    void *h;

    anim = func_001C8248(obj, D_002E7570, 0);
    func_001CE058(state[0xB3], 1, anim->a, anim->b, anim->c, 0.2f);
    state[0xD0] = 0;
    state[0] = 0x3A;
    if (func_0024E710() == 0) {
        func_0024A970(D_002D9C90, 0, 0);
    }
    state[0xD1] = 0;
    state[0xD2] = 1;
    func_002756A8(*(void **)(obj + 0x2C), 1);
    h = func_00275660(*(void **)(obj + 0x2C), D_002E61E0, 0);
    if (h != 0) {
        func_002756A8(h, 1);
    }
    h = func_00275660(*(void **)(obj + 0x2C), D_002E7590, 0x18);
    if (h != 0) {
        func_002756A8(h, 0);
    }
    h = func_00275660(*(void **)(obj + 0x2C), D_002E7598, 0x18);
    if (h != 0) {
        func_002756A8(h, 1);
    }
    h = func_00275660(*(void **)(obj + 0x2C), D_002E75A0, 0x18);
    if (h != 0) {
        func_002756A8(h, 0);
    }
    func_001C8F70(func_001C8130(obj, D_002E61E0));
    state[0xD1] = 1;
}
