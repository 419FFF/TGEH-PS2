#include "common.h"

typedef struct { u8 pad0[0x13]; u8 flags13; } Obj242850;
typedef struct { u8 pad0[0xC]; char *name; u16 flags; u8 pad12[0x1A]; s32 unk2C; u8 pad30[0x30]; Obj242850 *obj; } Node242850;
typedef struct { Node242850 *node; s32 unk4, unk8; f32 *radius; s32 unk10; f32 *height; s32 unk18; f32 *unk1C; } Args242850;

extern void func_0018F390(Obj242850 *);
extern void func_0026E310(Obj242850 *);
extern Obj242850 *func_0027A948(s32, u32, f32, f32);
extern void func_0027AA30(Obj242850 *, s32);
extern void func_0027AA58(Obj242850 *, f32);
extern s32 func_0027C4A0(char *, char *);
extern void func_001B0BC8(s32, s32);
extern char D_002F7010[], D_002F7018[], D_002F7020[], D_002F7028[], D_002F7038[], D_002F7048[];

s32 func_00242850(s32 unused, Args242850 *args) {
    f32 radius = *args->radius * 1.3f;
    Node242850 *node = args->node;
    f32 height = *args->height * 1.3f;

    if (node->flags & 0x2000) {
        func_0018F390(node->obj);
        func_0026E310(node->obj);
        node->flags &= ~0x2000;
    } else if (node->obj != 0) {
        return 1;
    }
    node->obj = func_0027A948(node->unk2C, (u32)*args->unk1C, radius, height);
    if (func_0027C4A0(node->name, D_002F7010) == 0 || func_0027C4A0(node->name, D_002F7018) == 0 ||
        func_0027C4A0(node->name, D_002F7020) == 0 || func_0027C4A0(node->name, D_002F7028) == 0 ||
        func_0027C4A0(node->name, D_002F7038) == 0 || func_0027C4A0(node->name, D_002F7048) == 0) {
        func_0027AA30(node->obj, 1);
        func_0027AA58(node->obj, 200.0f);
        node->obj->flags13 |= 0x10;
    }
    func_001B0BC8(node->unk2C, 1);
    return 1;
}
