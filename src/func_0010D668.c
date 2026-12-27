#include "common.h"

extern char *D_00327A88[];
extern s32 D_00339110[], D_00339114[];
void func_00275300(s32, char **);
f32 func_0028BE18(char *, char *);
s32 func_0010D5A0(s32, s32, void *, void *, s32);
char *func_002492E0(s32);
void func_00254048(s32, void *, void *);

typedef struct { char pad[0x20]; u16 flags; } Mesh;
typedef struct {
    char pad0[0x2C];
    s32 obj;
    char pad30[0xE0];
    f32 radius;
    s32 x114;
    s32 x118;
    s32 x11C;
    s32 x120;
    Mesh *x124;
    Mesh *x128;
    u32 state;
} Door;
#define PLAYER ((char *)D_0031BEB4.unk0)

static inline f32 distSqXZ(char *a, char *b)
{
    f32 x = *(f32 *)(a + 0x30) - *(f32 *)(b + 0x30);
    f32 z = *(f32 *)(a + 0x38) - *(f32 *)(b + 0x38);
    return x * x + z * z;
}

void func_0010D668(Door *self)
{
    char *a, *b, *c;
    u32 next = self->state;

    func_00275300(self->obj, &a);
    func_00275300(*(s32 *)(PLAYER + 0x2C), &b);
    if (self->state == 0 || self->state == 2) {
        if (func_0028BE18(a + 0x30, b + 0x30) < self->radius * self->radius) {
            next = 1;
        }
    }
    if (self->state == 1 || self->state == 2) {
        func_00275300((s32)D_00327A88[0], &c);
        if (distSqXZ(a, b) < self->radius * self->radius) {
            next = 1;
        } else if (distSqXZ(a, c) < self->radius * self->radius) {
            next = 1;
        } else if (self->x11C) {
            next = func_0010D5A0(**(s32 **)(*(char **)(PLAYER + 0x2C) + 0x2C),
                                 **(s32 **)(D_00327A88[0] + 0x2C),
                                 self->x124, self->x128, 0) ? 2 : 1;
        } else {
            next = 2;
        }
    }
    if (self->state == 2) {
        char *q = func_002492E0(self->x114);

        if (q && *(f32 *)(q + 0x74) == 0.0f && *(f32 *)(q + 0x78) == 0.0f && *(f32 *)(q + 0x7C) == 0.0f
            && *(f32 *)(q + 0x50) == 0.0f && *(f32 *)(q + 0x54) == 0.0f && *(f32 *)(q + 0x58) == 0.0f) {
            next = 0;
        }
    }
    if (next != self->state) {
        self->state = next;
        switch (next) {
        case 1:
            if (self->x11C) {
                self->x124->flags &= ~1;
                self->x128->flags &= ~1;
            }
            func_00254048(D_00339110[0], self, self);
            break;
        case 2:
            func_00254048(D_00339114[0], self, self);
            break;
        case 0:
            if (self->x11C) {
                self->x124->flags |= 1;
                self->x128->flags |= 1;
            }
            break;
        }
    }
}
