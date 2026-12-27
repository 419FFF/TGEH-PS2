#include "common.h"

typedef struct { u8 pad0[0x10]; s32 state; u8 pad14[0x50]; } Part124560;
typedef struct { u8 pad0[0x22]; u8 kind; u8 pad23[0x118 - 0x23]; u32 count; Part124560 *parts; } Obj124560;
typedef struct Node124560 { Obj124560 *obj; s32 pad4, pad8; struct Node124560 *next; } Node124560;
typedef struct { u8 pad0[0x28]; Node124560 *list; } World124560;
typedef struct { s32 type; f32 color[4]; f32 x14; f32 x18; s32 pad[5]; } Light124560;
typedef struct { u8 pad[0x2C]; World124560 *world; } G124560;

extern s32 D_002D9CE0;
extern s32 D_002D9CE4;
extern char D_002E6410[];
extern s32 D_003413B8;
extern s32 func_0026C4A8(char *, Light124560 *);
extern void func_0026CD98(s32, s32);
extern void func_001A3FD0(Obj124560 *);
extern void func_001A4150(Obj124560 *);
extern void func_00274628(World124560 *, s32, s32);
extern void func_00274298(World124560 *, s32);
extern void func_001C6280(World124560 *, u32);

static inline void set4(f32 *v, f32 r, f32 g, f32 b, f32 a)
{
    v[0] = r;
    v[1] = g;
    v[2] = b;
    v[3] = a;
}

#define WORLD (((G124560 *)D_0031BEB4.unk0)->world)

void func_00124560(s32 unused, s32 on)
{
    if (on != D_002D9CE0) {
        if (D_002D9CE4 == 0) {
            Light124560 light;
            light.type = 0;
            set4(light.color, 1.0f, 1.0f, 1.0f, 1.0f);
            light.x18 = 0.4f;
            D_002D9CE4 = func_0026C4A8(D_002E6410, &light);
            func_0026CD98(D_002D9CE4, 8);
        }
        if (on) {
            Node124560 *node;
            for (node = WORLD->list; node != NULL; node = node->next) {
                Obj124560 *obj = node->obj;
                if (obj->kind == D_003413B8) {
                    u32 i;
                    func_001A3FD0(obj);
                    if (obj->count != 0) {
                        for (i = 0; i < obj->count; i++) {
                            obj->parts[i].state = 3;
                        }
                    }
                }
            }
            func_00274628(WORLD, D_002D9CE4, 3);
            func_001C6280(WORLD, 0xFFFFFFF7);
        } else {
            Node124560 *node;
            for (node = WORLD->list; node != NULL; node = node->next) {
                if (node->obj->kind == D_003413B8) {
                    func_001A4150(node->obj);
                }
            }
            func_00274298(WORLD, D_002D9CE4);
            func_001C6280(WORLD, 0);
        }
        D_002D9CE0 = on;
    }
}
