#include "common.h"

typedef struct { s32 state; char pad4[0x2CC]; s32 sounds[12]; f32 timer; } S116BF8;
extern void func_00115BC0(char *, S116BF8 *);
extern void func_00116650(char *, S116BF8 *);
extern void func_00116AA8(char *, S116BF8 *);
extern u32 func_001C5B20(void);
extern f32 func_001C5B70(void);
extern void func_0024D2C0(s32, s32);
extern f32 D_002DAB30[];
void func_00116BF8(char *arg0) {
    S116BF8 *p = *(S116BF8 **)(arg0 + 0x110);
    if (p->state < 0xD) {
        func_00115BC0(arg0, p);
    } else if (p->state < 0xF) {
        func_00116650(arg0, p);
    } else {
        func_00116AA8(arg0, p);
    }
    if (p->state != 7 && p->state != 8) {
        p->timer -= D_002DAB30[0];
        if (p->timer <= 0.0f) {
            s32 v = p->sounds[func_001C5B20() % 3];
            if (v != 0) {
                func_0024D2C0(v, 0);
            }
            p->timer = func_001C5B70() * 10.0f + 10.0f;
        }
    }
}
