#include "common.h"

typedef struct { u8 pad0[0x20]; u16 flags; } Node223E68;
typedef struct { u8 pad0[0x10]; s32 attacker; u8 pad14[8]; f32 damage; u8 pad20[4]; u8 pending; u8 busy; u8 pad26[2]; s32 unk28; } Hit223E68;
extern void func_00275280(Node223E68 *, f32 *);
extern void func_0028D7F8(f32 *, f32 *);
extern void func_0028D298(f32 *);
extern void func_0028CBA0(f32 *, f32 *, f32 *);
extern s32 func_002648D0(void *, f32 *, void *);

void func_00223E68(char *self)
{
    f32 m1[16];
    f32 m2[16];
    f32 a[4];
    f32 c[4];
    f32 out[16];
    char *obj = *(char **)(self + 0x110);
    Node223E68 *node = *(Node223E68 **)(*(char **)(obj + 0xBA8) + 0x2C);

    if ((node->flags ^ 1) & 1) {
        f32 *pos;

        func_00275280(node, m1);
        func_00275280(*(Node223E68 **)((char *)D_0031BEB4.unk0 + 0x2C), m2);
        pos = (f32 *)(*(char **)(obj + 0xBA8) + 0xE8);
        a[0] = pos[0];
        a[1] = pos[1];
        a[2] = pos[2];
        func_0028D7F8(a, m1);
        m1[12] = a[0];
        m1[13] = a[1];
        m1[14] = a[2];
        pos = (f32 *)((char *)D_0031BEB4.unk0 + 0xE8);
        c[0] = pos[0];
        c[1] = pos[1];
        c[2] = pos[2];
        func_0028D7F8(c, m2);
        m2[12] = c[0];
        m2[13] = c[1];
        m2[14] = c[2];
        func_0028D298(m2);
        func_0028CBA0(out, m1, m2);
        if (func_002648D0(*(char **)(obj + 0xBA8) + 0xF4, out, (char *)D_0031BEB4.unk0 + 0xF4)) {
            Hit223E68 *hit = (Hit223E68 *)((char *)D_0031BEB4.unk0 + 0x150);
            if (!hit->busy) {
                hit->attacker = *(s32 *)(obj + 0xBA8);
                hit->damage = 1.0f;
                hit->pending = 1;
                hit->unk28 = 0;
            }
        }
    }
}
