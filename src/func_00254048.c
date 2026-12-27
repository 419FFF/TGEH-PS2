#include "common.h"

typedef struct { char pad0[0x44]; s32 type; f32 pos[3]; f32 size[3]; } Desc_4048;
typedef struct { u16 active; u16 id; void *obj; s32 key; char padC[8]; Desc_4048 *desc; } Entry_4048;
typedef struct { char pad[0x2C]; s32 unk2C; } Obj_4048;
extern u32 D_003390D0;
extern Entry_4048 **D_003390D4;
extern s32 D_003390EC;
extern s32 D_00339180;
void func_00253FE8(Entry_4048 *, s32);
void func_00275300(s32, f32 (**)[4]);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028C000(f32 *);

static inline f32 abs_4048(f32 x) { return x >= 0.0f ? x : -x; }

void func_00254048(s32 id, Obj_4048 *obj, s32 key) {
    u32 i;
    f32 d[4];
    f32 (*mtx)[4];

    for (i = 0; i < D_003390D0; i++) {
        if (D_003390D4[i]->active != 0 && D_003390D4[i]->obj == obj && D_003390D4[i]->id == id
            && (D_003390D4[i]->key == 0 || D_003390D4[i]->key == key)) {
            if (id != D_003390EC && id != D_00339180) {
                func_00253FE8(D_003390D4[i], key);
                continue;
            }
            func_00275300(obj->unk2C, &mtx);
            func_0028BBF8(d, mtx[3], D_003390D4[i]->desc->pos);
            if (D_003390D4[i]->desc->type == 2) {
                if (func_0028C000(d) < D_003390D4[i]->desc->size[0] * D_003390D4[i]->desc->size[0]) {
                    func_00253FE8(D_003390D4[i], key);
                }
            } else if (D_003390D4[i]->desc->type == 3) {
                if (abs_4048(d[0]) < D_003390D4[i]->desc->size[0]
                    && abs_4048(d[1]) < D_003390D4[i]->desc->size[1]
                    && abs_4048(d[2]) < D_003390D4[i]->desc->size[2]) {
                    func_00253FE8(D_003390D4[i], key);
                }
            }
        }
    }
}
