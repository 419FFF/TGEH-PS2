#include "common.h"

typedef struct { u8 pad0[0xC4]; f32 gain; } Bin24F208;
typedef struct { u8 pad0[8]; Bin24F208 *bins; u8 padC[0xC]; s16 numBins; u8 pad1A[0x142]; f32 level; } Mixer24F208;
typedef struct { u8 pad0[0x2A]; u16 count; } Sample24F208;
typedef struct { u8 pad0[0xEC]; Sample24F208 *sample; } Handle24F208;
typedef struct {
    u8 pad0[0x2C];
    Handle24F208 *handle;
    u8 pad30[0xE0];
    s32 bank;
    u8 pad114[8];
    f32 x11C;
    u8 pad120[4];
    f32 fade;
    f32 x128;
    f32 volume;
    s8 bin[8];
    s32 paused;
    s32 pending;
    u8 pad140[4];
    f32 minDistance;
    f32 maxDistance;
} Voice24F208;
typedef struct Node24F208 { struct Node24F208 *next; Voice24F208 *voice; } Node24F208;

extern s32 func_0023F970(Handle24F208 *);
extern f32 func_0024F0E0(Voice24F208 *);
extern void func_0024F198(Voice24F208 *);
extern s32 func_00262A00(Sample24F208 *, s32);
extern void func_0027B150(Handle24F208 *, f32);
extern void func_0027B4D0(Handle24F208 *, s32, f32);
extern Mixer24F208 *D_00338C14;
extern Node24F208 *D_00338F10;
extern f32 D_002DC7CC;
extern f32 D_002DC7DC;
extern f32 D_002DC7F0;
extern s32 D_002DC808;
extern s8 D_002DCBC4;
extern s8 D_002DCBC5;
extern s8 D_002DCBC6;
extern s8 D_002DCBC7;

void func_0024F208(void)
{
    u32 i;
    Node24F208 *node;

    if (!D_00338C14)
        return;
    D_00338C14->level = D_002DC7CC * D_002DC7DC;
    if (D_002DC808)
        D_00338C14->level = 0.0f;
    for (i = 0; i < D_00338C14->numBins; i++)
        D_00338C14->bins[i].gain = 0.0f;

    for (node = D_00338F10; node; node = node->next) {
        Voice24F208 *voice = node->voice;
        f32 distance;
        u32 j;

        if (!voice->bank)
            voice->bank = func_0023F970(voice->handle);
        if (voice->paused)
            continue;
        if (voice->pending) {
            Handle24F208 *handle = voice->handle;
            if (!func_00262A00(handle->sample, 0))
                continue;
            handle->sample->count--;
            voice->pending = 0;
            func_0027B150(voice->handle, 0.0f);
            func_0027B4D0(voice->handle, 1, 0.0f);
        }
        func_0024F198(voice);
        distance = func_0024F0E0(voice);
        if (distance >= voice->maxDistance) {
            voice->fade = 0.0f;
        } else if (distance <= voice->minDistance) {
            voice->fade = 1.0f;
        } else {
            voice->fade = 1.0f - (distance - voice->minDistance) / (voice->maxDistance - voice->minDistance);
        }
        voice->volume = voice->fade * voice->x128 * voice->x11C;
        for (j = 0; j < 8; j++) {
            if (voice->bin[j] > 0 && voice->bin[j] <= D_00338C14->numBins)
                D_00338C14->bins[voice->bin[j] - 1].gain += voice->volume;
        }
    }

    if (D_00338C14) {
        for (i = 0; i < D_00338C14->numBins; i++) {
            if (i == D_002DCBC4 || i == D_002DCBC5 || i == D_002DCBC6 || i == D_002DCBC7)
                D_00338C14->bins[i].gain = (1.0f - D_002DC7F0) * 0.8f + 0.01f;
            else
                D_00338C14->bins[i].gain *= D_002DC7F0;
        }
    }
}
