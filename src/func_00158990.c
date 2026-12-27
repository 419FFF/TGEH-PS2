#include "common.h"

typedef struct { char unk0[0x1a]; u16 unk1A; } Info158990;
typedef struct { char unk0[0x34]; s32 unk34; } Res158990;
typedef struct { char unk0[0x10]; Info158990 **unk10; char unk14[4]; Res158990 *unk18; } Anim158990;
typedef struct { s32 unk0; s32 unk4; f32 unk8; } Parm158990;
typedef struct {
    s32 state;
    char unk4[0x50];
    Parm158990 *unk54;
    char unk58[0x4c];
    s32 unkA4;
    char unkA8[0x1c0];
    Anim158990 *anim;
    s32 id;
} Work158990;
typedef struct { char unk0[0x64]; char unk64[0xAC]; Work158990 *work; char unk114[0x60]; u8 unk174; } Obj158990;
extern char D_002E9250[];
extern char D_002E9268[];
extern char D_002E9270[];
extern void func_0014CFF0(Obj158990 *, void *);
extern s32 func_00153D08(Obj158990 *, void *);
extern void func_00158818(Obj158990 *);
extern void func_00158850(Obj158990 *);
extern void func_00173F50(Obj158990 *, char *);
extern void func_0018A800(u32, Obj158990 *, s32, f32);
extern void func_0018A990(Obj158990 *);
extern void func_001CE058(Anim158990 *, s32, s32, s32, f32, f32);
extern s32 func_001CE448(Anim158990 *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_00259C20(s32, char *);

void func_00158990(Obj158990 *obj)
{
    Work158990 *w = obj->work;
    s32 busy;
    s32 old;

    switch (w->state) {
    case 1:
        func_001CE058(w->anim, 1, 0, 0xFFFF, 24.0f, 0.0f);
        func_00158850(obj);
        func_00173F50(obj, D_002E9250);
        if (w->id == -1) {
            w->id = func_00259C20(w->anim->unk18->unk34, D_002E9268);
        }
        func_0018A800(0xFF00FF00, obj, w->id, (f32)(*w->anim->unk10)->unk1A / 24.0f);
        w->state = 2;
    case 2:
        busy = func_001CE448(w->anim);
        if (busy) {
            if (obj->unk174) {
                func_0014CFF0(obj, w->unk4);
                w->state = 0;
                func_0018A990(obj);
                func_00158818(obj);
                func_00173F50(obj, D_002E9270);
            }
            break;
        }
        func_00158818(obj);
        w->state = busy;
        func_00173F50(obj, D_002E9270);
        func_001CE8E0(obj->unk64, 2, w->unk54->unk0, w->unk54->unk4, w->unk54->unk8, 0.0f);
    case 0:
        old = w->unkA4;
        if (old == 0x6A) {
            func_00153D08(obj, w->unk4);
            if (w->unkA4 != old) {
                w->state = old == 0x6A;
            }
        } else {
            func_00153D08(obj, w->unk4);
        }
        break;
    }
}
