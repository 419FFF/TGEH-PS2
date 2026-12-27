#include "common.h"

typedef struct { f32 x, y, z; } Vec3_173F;
typedef struct { s32 m[28]; } __attribute__((aligned(16))) Rec_173F;

static inline void copy_173F(Vec3_173F *d, Vec3_173F *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void *func_001C88D0(void *);

void func_00173F50(char *obj) {
    Rec_173F *rec = func_001C88D0(obj);

    if (rec == 0) {
        copy_173F((Vec3_173F *)(obj + 0xE8), (Vec3_173F *)(obj + 0x40));
        copy_173F((Vec3_173F *)(obj + 0xF4), (Vec3_173F *)(obj + 0x30));
        *(s32 *)(obj + 0xE4) = 3;
        return;
    }
    *(Rec_173F *)(obj + 0xA0) = *rec;
    switch (rec->m[17]) {
    case 4:
        *(f32 *)(obj + 0xFC) = *(f32 *)&rec->m[21];
        break;
    case 2:
        *(f32 *)(obj + 0xF8) = *(f32 *)(obj + 0xFC) = *(f32 *)(obj + 0xF4);
        break;
    }
}
