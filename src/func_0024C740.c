#include "common.h"

typedef struct { char pad0[0x2A]; u16 refs; } Data_C740;
typedef struct { char pad0[0xEC]; Data_C740 *data; } Snd_C740;
typedef struct { char pad0[0x2C]; f32 range; u8 count; char pad31[0x1F]; f32 ranges[4]; } Src_C740;
typedef struct {
    char pad0[0x78]; Src_C740 *source; char pad7C[0x3C];
    Snd_C740 *sound; Snd_C740 *sounds[4]; f32 range; f32 ranges[4];
} Em_C740;
s32 func_0024B0B0(Em_C740 *, s32);
void func_0024B0C0(Em_C740 *, s32, s32);
s32 func_00262A00(Data_C740 *, s32);
u32 func_0027B220(Snd_C740 *);

void func_0024C740(Em_C740 *e) {
    s32 i;

    if (func_0024B0B0(e, 0x20)) {
        Snd_C740 *snd = e->sound;
        if (!func_00262A00(snd->data, 0)) return;
        snd->data->refs--;
        for (i = 0; i < e->source->count - 1; i++) {
            snd = e->sounds[i];
            if (!func_00262A00(snd->data, 0)) return;
            snd->data->refs--;
        }
        func_0024B0C0(e, 0x20, 0);
    }
    if (!func_0024B0B0(e, 0x20) && !func_0024B0B0(e, 0x10)) {
        if (e->source->range == 0.0f && e->sound) {
            e->source->range = func_0027B220(e->sound);
        }
        for (i = 0; i < e->source->count - 1; i++) {
            if (e->source->ranges[i] == 0.0f && e->sounds[i]) {
                e->source->ranges[i] = func_0027B220(e->sounds[i]);
            }
        }
    }
    if (e->range == 0.0f && e->source->range != 0.0f) {
        s32 j;
        e->range = e->source->range;
        for (j = 0; j < e->source->count - 1; j++) {
            e->ranges[j] = e->source->ranges[j];
        }
    }
}
