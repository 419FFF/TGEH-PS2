#include "common.h"

typedef struct { char *obj; f32 radius; char pos[0x10]; } E_18F498;
typedef struct { char unk0[0x27C]; u32 count; E_18F498 *entries; } L_18F498;
extern u16 *func_00262A00(void *, s32);
extern f32 func_0028BE18(char *, void *);
extern void func_00275300(char *, s32 *);
extern void func_002736C0(char *, char *, s32, s32);
void func_0018F498(L_18F498 *p, char *pos, s32 arg, f32 r)
{
    u32 i;

    for (i = 0; i < p->count; i++) {
        char *obj = p->entries[i].obj;
        u16 *h = func_00262A00(*(void **)(obj + 0xE0), 0);

        if (h != 0) {
            if (h[3] == 0) {
                (*(u16 *)(*(char **)(obj + 0xE0) + 0x2A))--;
            } else {
                f32 radius;
                f32 dist;

                (*(u16 *)(*(char **)(obj + 0xE0) + 0x2A))--;
                radius = p->entries[i].radius;
                dist = func_0028BE18(pos + 0x30, p->entries[i].pos);
                if (r + radius > dist) {
                    s32 v;

                    func_00275300(p->entries[i].obj, &v);
                    func_002736C0(p->entries[i].obj, pos, arg, v);
                }
            }
        }
    }
}
