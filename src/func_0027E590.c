#include "common.h"

typedef struct {
    char pad0[0x18];
    s32 bank;
    char pad1C[0x13];
    u8 type;
    u8 loop;
} Info27;
typedef struct {
    s32 unk0;
    Info27 *info;
    char pad8[0xA0];
    s32 pan;
    s32 volume;
    s16 pitch;
    char padB2[6];
    u8 flags;
    char padB9[3];
    s32 voice;
    f32 level;
    f32 fade;
} Ent27;
typedef struct {
    char pad0[8];
    Ent27 *ents;
    char padC[0xC];
    s16 count;
    char pad1A[0x126];
    s32 tempo;
    char pad144[0x18];
    f32 volume;
    char pad160[4];
    s32 tail[32];
    f32 tailVol[32];
    s32 time;
} Snd27;
extern s32 D_00343870;
extern s32 func_002ABD58(s32 a);
extern void func_002808F0(Snd27 *s);
extern void func_0027E478(Snd27 *s, Ent27 *e);
extern s32 func_002A56F8(s32 bank, f32 v);
extern void func_002A69C0(s32 h, f32 v);
extern void func_002A6A28(s32 h, s32 pan);
extern void func_002A6A50(s32 h, f32 v);
extern void func_002A6798(s32 h, s32 v);
extern void func_002A6D28(s32 h, s32 v);
extern s32 func_002A6A90(s32 h);
extern void func_002A5880(s32 h);

void func_0027E590(Snd27 *s)
{
    s32 now = func_002ABD58(D_00343870);
    u32 i;

    if (s->time == -1)
        s->time = now;
    while (s->time < now) {
        if (now - s->time > 1000)
            s->time = now - 1000;
        if (!s->tempo)
            break;
        s->time += 2500 / s->tempo;
        func_002808F0(s);
    }
    for (i = 0; i < s->count; i++) {
        Ent27 *e = &s->ents[i];
        s32 h;

        if (e->flags & 1)
            func_0027E478(s, e);
        if ((e->flags & 2) && e->fade > 0.0f && s->volume > 0.0f) {
            Info27 *info = e->info;
            if (info && info->bank)
                e->voice = func_002A56F8(info->bank, 0.0f);
            else
                e->voice = 0;
        }
        h = e->voice;
        if (h) {
            if (e->fade == 0.0f || s->volume == 0.0f) {
                func_0027E478(s, e);
            } else {
                e->level = e->fade * e->volume * s->volume / 255.0f;
                func_002A69C0(h, e->level);
                func_002A6A28(h, e->pan);
                func_002A6A50(h, (e->pitch - 0x80) * (1.0f / 128.0f));
                if (e->flags & 2) {
                    func_002A69C0(h, e->level * 0.5f);
                    if (e->info->type == 2)
                        func_002A6798(h, 1);
                    else
                        func_002A6798(h, 0);
                    if (e->info->loop)
                        func_002A6D28(h, 1);
                    else
                        func_002A6D28(h, 0);
                }
            }
        }
        e->flags = 0;
    }
    for (i = 0; i < 32; i++) {
        if (s->tail[i]) {
            if (!func_002A6A90(s->tail[i]) || s->tailVol[i] < 0.004f) {
                func_002A5880(s->tail[i]);
                s->tail[i] = 0;
            } else {
                f32 v = s->tailVol[i] * 0.5f;
                s->tailVol[i] = v;
                if (v < 0.0f)
                    func_002A69C0(s->tail[i], 0.0f);
                else
                    func_002A69C0(s->tail[i], v);
            }
        }
    }
}
