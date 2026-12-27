#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    char pad[0x88];
    float pos;
    float target;
    float speed;
    float accel;
} S1EBD30;
extern void func_00275280(int, void *);
extern void func_0028DF00(void *, float, float, float);
extern void func_00274ED8(int, void *, int);

int func_001EBD30(void) {
    S1EBD30 *p = (S1EBD30 *)(D_00327E20[0] + 0x18A0);
    float m[16];

    if (p->pos == p->target) {
        return 1;
    }
    p->accel += p->speed;
    p->pos += p->accel;
    if (p->speed > 0.0f) {
        if (p->pos > p->target) {
            p->pos = p->target;
        }
    } else if (p->speed < 0.0f) {
        if (p->pos < p->target) {
            p->pos = p->target;
        }
    }
    func_00275280(p->unk4, m);
    func_0028DF00(m, 0.0f, 0.0f, p->pos);
    func_00274ED8(p->unk4, m, 0);
    return 0;
}
