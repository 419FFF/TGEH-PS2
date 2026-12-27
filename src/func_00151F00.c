#include "common.h"

typedef struct { u32 count; char *points; } Path151F00;
typedef struct { void *id; s32 value; } Entry151F00;
typedef struct { char pad0[0xD4]; u32 count; Entry151F00 *entries; } List151F00;
typedef struct { s32 unk0, unk4; List151F00 *list; } Holder151F00;
typedef struct {
    char pad0[0x60];
    Path151F00 *path;
    s32 unk64;
    Holder151F00 *holder;
    char pad6C[0xA0 - 0x6C];
    s32 unkA0;
    char padA4[0x134 - 0xA4];
    s8 unk134;
    char pad135[0x194 - 0x135];
    f32 unk194;
} State151F00;
typedef struct { char pad0[0x2C]; s32 unk2C; } Obj151F00;
void func_00275300(s32, char **);
f32 func_0028BE18(char *, char *);

void func_00151F00(Obj151F00 *obj, State151F00 *s) {
    char *m;
    u32 i;
    u32 best;
    f32 bestDist;

    s->unkA0 = 0x2C;
    func_00275300(obj->unk2C, &m);
    bestDist = 3.402823466e+38f;
    for (i = 0; i != s->path->count; i++) {
        f32 d = func_0028BE18(s->path->points + i * 16, m + 0x30);
        if (d < bestDist) {
            bestDist = d;
            best = i;
        }
    }
    s->unk194 = (f32)best;
    s->unk134 = -1;
    for (i = 0; i != s->holder->list->count; i++) {
        if (obj == s->holder->list->entries[i].id) {
            s->unk134 = i;
            break;
        }
    }
}
