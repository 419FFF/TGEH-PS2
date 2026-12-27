#include "common.h"

typedef struct { f32 m[16]; } M110 __attribute__((aligned(16)));
typedef struct { u8 pad[0x34]; s32 unk34; } A110;
typedef struct { u8 pad[0x18]; A110 *unk18; } B110;
typedef struct { u8 pad[0x274]; B110 *unk274; u8 pad278[0x20]; s32 bone; } S110;
typedef struct { u8 pad[0x2C]; void *model; u8 pad30[0xE0]; S110 *state; } O110;
extern char D_002E4F48[];
extern s32 func_00259C20(s32, char *);
extern void func_00259CD8(s32, s32, M110 *);
extern void func_00274ED8(void *, M110 *, s32);
extern void func_00275280(void *, M110 *);
extern void func_0028D020(M110 *, M110 *);
extern void func_0028E660(M110 *);

void func_00110900(O110 *obj, O110 *arm) {
    M110 a;
    M110 b;
    S110 *s = obj->state;

    if (s->bone == -1) {
        s->bone = func_00259C20(s->unk274->unk18->unk34, D_002E4F48);
    }
    func_00259CD8(s->unk274->unk18->unk34, s->bone, &a);
    func_00275280(obj->model, &b);
    func_0028D020(&a, &b);
    func_0028E660(&a);
    func_00274ED8(arm->model, &a, 0);
}
