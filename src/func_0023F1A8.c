#include "common.h"

typedef struct { char pad0[0xD8]; f32 radius; } Obj23F1A8;
typedef struct { Obj23F1A8 *obj; f32 radiusSq; char data[0x10]; } Ent23F1A8;
typedef struct {
    char pad0[0xE0];
    void *unkE0;
    char padE4[0x198];
    u32 count;
    Ent23F1A8 *entries;
    s32 unk284;
    char pad288[8];
    s32 unk290;
} Own23F1A8;
extern s32 func_0023EA98(void *);
extern void func_0023E488(s32);
extern void func_00275408(void *);
extern void func_00176AC0(void *);
extern void func_00275300(Obj23F1A8 *, s32 *);
extern void func_0028D740(void *, Obj23F1A8 *, s32);

void func_0023F1A8(Own23F1A8 *p) {
    s32 info[4];
    u32 i;

    if (p->unk284 != 0 && p->unk290 == 0 && func_0023EA98(p->unkE0) != 0) {
        func_0023E488(1);
        func_00275408(p->unkE0);
        func_0023E488(0);
        func_00176AC0(p);
        p->unk290 = 1;
        for (i = 0; i < p->count; i++) {
            func_00275300(p->entries[i].obj, info);
            func_0028D740(p->entries[i].data, p->entries[i].obj, info[0]);
            p->entries[i].radiusSq = p->entries[i].obj->radius * p->entries[i].obj->radius;
        }
    }
}
