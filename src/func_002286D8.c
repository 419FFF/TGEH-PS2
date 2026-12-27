#include "common.h"

extern unsigned int D_00346208[];
extern unsigned int D_00346234;
extern unsigned int D_00346238;

typedef struct { char pad[0xE2C]; char *obj; int pad2; float timer; int flag; } Ent2286;

void func_00275280(int, void *);
void func_00274ED8(int, void *, int);
void func_002751D8(int);
void func_0024D2C0(void *, int);

static inline unsigned int rand2286(void) {
    unsigned int x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}

static inline float frand2286(void) {
    unsigned int i = (rand2286() & 0x7FFFFF) | 0x3F800000;
    return *(float *)&i - 1.0f;
}

void func_002286D8(Ent2286 *self) {
    int buf[16];
    func_00275280(*(int *)(D_0031BEB4.unk0 + 0x2C), buf);
    func_00274ED8(*(int *)(self->obj + 0x2C), buf, 0);
    func_002751D8(*(int *)(self->obj + 0x2C));
    func_0024D2C0(self->obj, 1);
    self->timer = frand2286() * 10.0f;
    self->flag = 1;
}
