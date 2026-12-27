#include "common.h"

typedef struct { f32 x, y, z; } Vec151778;
void func_00275280(s32, f32 *);
void func_0028D7F8(Vec151778 *, f32 *);
void func_00145A30(s32, Vec151778 *);
void func_00141570(void *, Vec151778 *);
f32 func_0028C0A0(Vec151778 *);

static inline void set151778(Vec151778 *d, Vec151778 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00151778(char *p, char *q) {
    Vec151778 pos;
    f32 m[16];
    Vec151778 dir;

    *(s32 *)(q + 0xA0) = 0x23;
    set151778(&pos, (Vec151778 *)(p + 0xE8));
    pos.y = 0.0f;
    func_00275280(*(s32 *)(p + 0x2C), m);
    func_0028D7F8(&pos, m);
    func_00145A30(*(s32 *)(*(char **)(q + 0x68) + 8), &pos);
    set151778((Vec151778 *)(q + 0x140), &pos);
    set151778((Vec151778 *)(q + 0x184), &pos);
    func_00141570(*(void **)(q + 0x68), &pos);
    dir.x = m[8];
    dir.z = m[10];
    dir.y = 0.0f;
    func_0028C0A0(&dir);
    *(f32 *)(q + 0x190) = dir.x;
    *(f32 *)(q + 0x194) = dir.z;
}
