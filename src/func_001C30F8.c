#include "common.h"

typedef struct {
    char p0[0x54]; f32 f54, f58, f5C, f60, f64, f68, f6C, f70;
} SC2;
extern SC2 *D_002DAB1C[];

void func_001C30F8(f32 a, f32 b, f32 c, f32 d) {
    SC2 *s = D_002DAB1C[0];
    if (s != 0) {
        s->f54 = a;
        s->f58 = b;
        s->f5C = c;
        s->f60 = d;
    }
}

void func_001C3120(f32 a, f32 b, f32 c, f32 d) {
    SC2 *s = D_002DAB1C[0];
    if (s != 0) {
        s->f64 = a;
        s->f68 = b;
        s->f6C = c;
        s->f70 = d;
    }
}
