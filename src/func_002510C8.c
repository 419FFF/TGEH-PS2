#include "common.h"

typedef struct { u8 pad0[0x20]; u16 flags; } Info2510;
typedef struct { u8 pad0[0x15]; u8 type; u8 pad16[0x16]; Info2510 *info; u8 pad30[0xE0]; u8 *extra; } Obj2510;
typedef struct { Obj2510 *obj; s32 kind; } Entry2510;
typedef struct { u8 pad0[0xD4]; s32 count; Entry2510 *entries; } Data2510;
typedef struct { Obj2510 *obj; Data2510 *data; } S_2510;
void func_00250D40(S_2510 *, Obj2510 *, s32, s32, s32, s32, f32, u8 *);

void func_002510C8(S_2510 *s) {
    s32 i;

    func_00250D40(s, s->obj, 0x10, 0x20, 0, 0, 1.0f, 0);
    for (i = 0; i != s->data->count; i++) {
        Obj2510 *o = s->data->entries[i].obj;
        if (o != 0 && o != s->obj) {
            if (s->data->entries[i].kind == 1) {
                if (o->type == 0x1C && *(s32 *)o->extra != 5) {
                    func_00250D40(s, o, 0x10, 0, 0, 0, 3.0f, o->extra + 0x280);
                } else if (!(s->data->entries[i].obj->info->flags & 1)) {
                    func_00250D40(s, s->data->entries[i].obj, 0x10, 0, 0, 0, 1.5f, 0);
                }
            } else if (s->data->entries[i].kind == 0) {
                if (o->info->flags & 1) {
                    func_00250D40(s, o, 0, 0, 0x20, 3, 1.3f, 0);
                } else {
                    func_00250D40(s, o, 0x10, 0, 3, 0x20, 1.2f, 0);
                }
            }
        }
    }
    func_00250D40(s, s->obj, 0x20, 0x10, 0, 0, 1.0f, 0);
}
