#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_00140728;
typedef struct { char pad0[0x30]; Vec4_00140728 pos; } Mtx_00140728;
typedef struct { s32 state; char pad4[0x350]; s32 sound; char pad358[0x10]; f32 time; } State_00140728;
typedef struct { char pad0[0x2C]; s32 model; char pad30[0xE0]; State_00140728 *state; } Obj_00140728;
typedef struct { char pad0[0x13]; u8 type; } Level_00140728;
typedef struct { char pad0[0x48]; char pos[0xC]; char box[4]; } Trigger_00140728;

extern f32 D_0031BDAC;
extern s32 D_002D9CFC;
extern Level_00140728 *D_00301854;
extern void (*D_003017D8)(void);
extern u32 D_003017E4;
extern Trigger_00140728 *D_003017E8[];
extern Vec4_00140728 D_00301840;

void func_0024D438(s32);
void func_001400B8(void);
s32 func_00255250(void);
void func_0013FEA8(Level_00140728 *, Vec4_00140728 *);
void func_0013E550(s32);
void func_002551B0(const char *, f32);
void func_00275300(s32, Mtx_00140728 **);
f32 func_0028BE18(Vec4_00140728 *, Vec4_00140728 *);
void func_0028BBF8(Vec4_00140728 *, Vec4_00140728 *, void *);
s32 func_00265458(Vec4_00140728 *, Vec4_00140728 *, void *, Vec4_00140728 *);

static inline void set_00140728(Vec4_00140728 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void copy_00140728(Vec4_00140728 *d, Vec4_00140728 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void func_00140728(void)
{
    State_00140728 *state = ((Obj_00140728 *)D_0031BEB4.unk0)->state;

    if (state->state == 0x47) {
        if (state->time < D_0031BDAC) {
            func_0024D438(state->sound);
            func_001400B8();
        }
    } else {
        if (D_002D9CFC) {
            if (func_00255250() == 2) {
                Vec4_00140728 pos;

                if (D_00301854->type == 0x2A) {
                    set_00140728(&pos, 0.0f, 0.0f, 0.0f);
                } else {
                    set_00140728(&pos, 0.0f, 0.0f, 100.0f);
                }
                if (D_003017D8) {
                    D_003017D8();
                }
                func_0013FEA8(D_00301854, &pos);
                D_003017D8 = 0;
                func_0013E550(0);
                func_002551B0("curtain", 1.0f);
                D_002D9CFC = 0;
            }
        } else {
            Mtx_00140728 *mtx;

            func_00275300(((Obj_00140728 *)D_0031BEB4.unk0)->model, &mtx);
            if (D_00301850[0]) {
                D_00301850[0] = 0;
            } else if (func_0028BE18(&D_00301840, &mtx->pos) > 1.0f) {
                u32 i;

                for (i = 0; i < D_003017E4; i++) {
                    Trigger_00140728 *trigger = D_003017E8[i];
                    Vec4_00140728 from, to, hit;

                    func_0028BBF8(&from, &D_00301840, trigger->pos);
                    func_0028BBF8(&to, &mtx->pos, trigger->pos);
                    if (func_00265458(&from, &to, trigger->box, &hit)) {
                        state->state = 0x46;
                        D_00301850[0] = 1;
                        break;
                    }
                }
            }
            copy_00140728(&D_00301840, &mtx->pos);
        }
    }
}
