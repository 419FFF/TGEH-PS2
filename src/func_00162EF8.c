#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 refs; } Res162EF8;
typedef struct { u8 pad0[0x20]; u16 flags; u8 pad22[0xBE]; Res162EF8 *res; } Obj162EF8;
typedef struct { Obj162EF8 *obj; f32 radius; f32 pos[4]; } Entry162EF8;
typedef struct { u8 pad0[0x27C]; u32 count; Entry162EF8 *entries; } Set162EF8;
typedef struct { u8 pad0[0xC]; s32 unkC; } Info162EF8;
extern Obj162EF8 **D_002D9D4C;
extern u32 D_002D9D50;
f32 func_0028BE18(void *, void *);
Info162EF8 *func_00262A00(Res162EF8 *, s32);
void func_0026E540(void);
void func_0026E588(void);
Obj162EF8 **func_0026E1B0(Obj162EF8 **, s32, s32, s32);

void func_00162EF8(Set162EF8 *set, void *pos, f32 r)
{
    u32 i;

    for (i = 0; i < set->count; i++) {
        Entry162EF8 *e = &set->entries[i];
        f32 t;
        if (e->obj->flags & 1)
            continue;
        t = e->radius + r * r;
        if (func_0028BE18(pos, e->pos) < t) {
            Obj162EF8 *obj = e->obj;
            Info162EF8 *info = func_00262A00(obj->res, 0);
            if (info != NULL) {
                if (info->unkC != 0) {
                    if (!(D_002D9D50 & 0x1F)) {
                        func_0026E540();
                        D_002D9D4C = func_0026E1B0(D_002D9D4C, (D_002D9D50 + 0x20) * 4, 1, 0);
                        func_0026E588();
                    }
                    D_002D9D4C[D_002D9D50++] = e->obj;
                }
                obj->res->refs--;
            }
        }
    }
}
