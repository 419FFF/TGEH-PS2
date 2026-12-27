#include "common.h"

typedef struct { s32 v[4]; } Value241680;
typedef struct { char data[0x80]; } Curve241680;
typedef struct { s32 f0; Value241680 *value; } Track241680;
typedef struct { s32 f0; u16 count; u16 f6; s32 types[1]; } Anim241680;
typedef struct { u16 id; u16 f2; s32 *data; } Entry241680;
typedef struct { char pad0[0x28]; Entry241680 *entries; } Set241680;
typedef struct { char pad0[0x10]; Set241680 *set; char pad14[4]; s32 index; } Owner241680;
typedef struct {
    char pad0[0x10]; Anim241680 *anim; char pad14[8];
    Track241680 tracks[8]; Value241680 values[8]; Curve241680 curves[8];
    char pad4dc[8]; Owner241680 *owner;
} Obj241680;
typedef struct { s32 a; s32 b; } Args241680;
Obj241680 *func_00240490(s32, s32);
void func_00240CE0(Owner241680 *, s32, s32, Track241680 *);
void func_002411B0(Owner241680 *, s32);
extern s32 D_00338BA4[];

s32 func_00241680(Owner241680 *owner, Args241680 *args)
{
    Obj241680 *obj = func_00240490(args->a, args->b);
    Entry241680 *entry = &owner->set->entries[owner->index];
    u32 i;

    for (i = 0; i < obj->anim->count; i++) {
        obj->tracks[i].value = &obj->values[i];
        *(Curve241680 **)&obj->values[i] = &obj->curves[i];
        func_00240CE0(owner, entry->data[i + 1], obj->anim->types[i], &obj->tracks[i]);
        if ((u32)obj->anim->types[i] < 4) {
            obj->values[i] = *obj->tracks[i].value;
            obj->tracks[i].value = &obj->values[i];
        }
    }
    if (entry->id == D_00338BA4[0]) {
        obj->owner = owner;
        func_002411B0(owner, 1);
    }
    return 1;
}
