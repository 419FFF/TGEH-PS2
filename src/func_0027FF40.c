#include "common.h"

typedef struct { u8 row; u8 pad1[2]; u8 volume; u8 effect; u8 param; } XmNote;
typedef struct { u32 count; XmNote *notes; } XmRowList;
typedef struct { s32 unk0; XmRowList *channels; } XmPattern;
typedef struct { u8 pad0[0x2D]; s8 finetune; u8 pad2E[0xA]; } XmSample;
typedef struct {
    u8 pad0[0x18]; s32 sampleCount; XmSample *samples;
    u8 keymap[0x60];
    u8 volPoints[0x50];
    u8 panPoints[0x50];
    u8 volCount; u8 panCount; u8 volSustain; u8 volLoopStart; u8 volLoopEnd;
    u8 panSustain; u8 panLoopStart; u8 panLoopEnd; u8 volType; u8 panType;
    u8 pad12A[4]; u16 fadeout;
} XmInstrument;
typedef struct {
    u8 note; u8 pad1; u8 flags; u8 pad3[5];
    s32 period; s32 volume; s32 pan; s32 volumeDelta; s32 periodDelta;
    u8 pad1C[8];
    s32 volTick; s32 volPos; s32 volFrac; s32 volValue; s32 volDelta; u8 volStopped; u8 pad39[3];
    s32 panTick; s32 panPos; s32 panFrac; s32 panValue; s32 panDelta; u8 panStopped; u8 pad51[3];
    s32 fade;
    u8 pad58[9]; u8 keyoff; u8 instrument; u8 realNote;
    s32 portaTarget;
    u8 pad68[0xC];
    u8 portaUp; u8 portaDown; u8 pad76[2];
    u8 volSlide; u8 panSlide; u8 retrigType; u8 retrigSpeed;
    u8 pad7C[5]; s8 vibratoPos; u8 vibratoSpeed; u8 vibratoDepth;
    u8 pad84[0x44];
} XmChannel;
typedef struct {
    XmPattern *patterns; XmInstrument *instruments; XmChannel *channels;
    u8 padC[0xC];
    s16 channelCount; u8 pad1A[0xA];
    s16 instrumentCount; u16 linear;
    u8 pad28[4];
    u8 orders[0x104];
    s32 globalVolume; u8 globalSlide; u8 pad135[3];
    s32 tick; u8 pad13C[8];
    s32 row; s32 order;
} XmModule;

extern XmInstrument D_00343740;
extern XmSample D_00343708;
extern void *func_002C5700(void *, s32, u32);
extern void func_0027E9B0(XmChannel *);
extern void func_0027EA10(XmChannel *);
extern void func_0027EB28(XmChannel *, XmInstrument *);
extern void func_0027ECD0(XmChannel *);
extern void func_0027EE60(XmChannel *, s32 *, s32 *, u8, u8, void *, u8, u8, u8, s32 *, s32 *, u8 *, s32 *, s32);
extern void ModChannel_ApplyVolumeColumn(XmChannel *, u8);
extern s32 func_0027F138(s32, s32);
extern void func_0027F1D0(XmChannel *);
extern void func_0027F230(XmChannel *, XmSample *, XmModule *);
extern void func_0027F420(XmChannel *, XmSample *);

void func_0027FF40(XmModule *mod)
{
    XmNote empty;
    XmPattern *pattern;
    s32 i;

    func_002C5700(&empty, 0, sizeof(empty));
    pattern = &mod->patterns[mod->orders[mod->order]];
    if (pattern == 0) return;
    for (i = 0; i < mod->channelCount; i++) {
        XmRowList *list = &pattern->channels[i];
        XmNote *note = &empty;
        XmChannel *chan;
        XmInstrument *ins;
        XmSample *smp;
        s32 hi, lo;
        u8 effect;

        if (list->notes) {
            u32 j;
            for (j = 0; j < list->count; j++) {
                if (list->notes[j].row == mod->row) {
                    note = &list->notes[j];
                    break;
                }
            }
        }
        chan = &mod->channels[i];
        if (chan->instrument >= mod->instrumentCount) {
            ins = &D_00343740;
            smp = &D_00343708;
        } else {
            s32 k;
            ins = &mod->instruments[chan->instrument];
            k = ins->keymap[chan->note];
            if (k >= ins->sampleCount) {
                smp = &D_00343708;
            } else {
                smp = &ins->samples[k];
            }
            if (smp == 0) smp = &D_00343708;
        }
        effect = note->effect;
        hi = note->param >> 4;
        lo = note->param & 0xF;
        chan->volumeDelta = 0;
        chan->periodDelta = 0;
        chan->flags = 0;
        if ((ins->volType & 1) && !chan->volStopped)
            func_0027EE60(chan, &chan->volPos, &chan->volTick, ins->volType, ins->volCount, ins->volPoints,
                          ins->volLoopEnd, ins->volLoopStart, ins->volSustain, &chan->volValue, &chan->volFrac,
                          &chan->volStopped, &chan->volDelta, 2);
        if ((ins->panType & 1) && !chan->panStopped)
            func_0027EE60(chan, &chan->panPos, &chan->panTick, ins->panType, ins->panCount, ins->panPoints,
                          ins->panLoopEnd, ins->panLoopStart, ins->panSustain, &chan->panValue, &chan->panFrac,
                          &chan->panStopped, &chan->panDelta, 4);
        if (chan->keyoff) {
            chan->fade -= ins->fadeout;
            if (chan->fade < 0) chan->fade = 0;
            chan->flags |= 2;
        }
        switch (note->volume >> 4) {
        case 6:
            chan->volume -= note->volume & 0xF;
            if (chan->volume < 0) chan->volume = 0;
            chan->flags |= 2;
            break;
        case 7:
            chan->volume += note->volume & 0xF;
            if (chan->volume > 0x40) chan->volume = 0x40;
            chan->flags |= 2;
            break;
        case 11:
            chan->vibratoDepth = note->volume & 0xF;
            func_0027EA10(chan);
            chan->vibratoPos += chan->vibratoSpeed;
            if (chan->vibratoPos > 0x1F) chan->vibratoPos -= 0x40;
            break;
        case 13:
            chan->pan -= note->volume & 0xF;
            chan->flags |= 4;
            break;
        case 14:
            chan->pan += note->volume & 0xF;
            chan->flags |= 4;
            break;
        case 15:
            func_0027E9B0(chan);
            break;
        }
        switch (effect) {
        case 0:
            if (note->param) {
                switch (mod->tick % 3) {
                case 1:
                    if (mod->linear & 1) {
                        chan->periodDelta = hi << 6;
                    } else {
                        chan->periodDelta = func_0027F138(chan->realNote + hi, smp->finetune) - func_0027F138(chan->realNote, smp->finetune);
                    }
                    break;
                case 2:
                    if (mod->linear & 1) {
                        chan->periodDelta = lo << 6;
                    } else {
                        chan->periodDelta = func_0027F138(chan->realNote + lo, smp->finetune) - func_0027F138(chan->realNote, smp->finetune);
                    }
                    break;
                }
                chan->flags |= 1;
            }
            break;
        case 1:
            chan->periodDelta = 0;
            chan->period -= chan->portaDown * 4;
            if (chan->period < 0x38) chan->period = 0x38;
            chan->flags |= 1;
            break;
        case 2:
            chan->periodDelta = 0;
            chan->period += chan->portaUp * 4;
            chan->flags |= 1;
            break;
        case 3:
            chan->periodDelta = 0;
            func_0027E9B0(chan);
            break;
        case 4:
            func_0027EA10(chan);
            chan->vibratoPos += chan->vibratoSpeed;
            if (chan->vibratoPos > 0x1F) chan->vibratoPos -= 0x40;
            break;
        case 5:
            chan->periodDelta = 0;
            func_0027E9B0(chan);
            hi = chan->volSlide >> 4;
            lo = chan->volSlide & 0xF;
            if (hi) {
                chan->volume += hi;
                if (chan->volume > 0x40) chan->volume = 0x40;
            } else if (lo) {
                chan->volume -= lo;
                if (chan->volume < 0) chan->volume = 0;
            }
            chan->flags |= 2;
            break;
        case 6:
            func_0027EA10(chan);
            chan->vibratoPos += chan->vibratoSpeed;
            if (chan->vibratoPos > 0x1F) chan->vibratoPos -= 0x40;
            hi = chan->volSlide >> 4;
            lo = chan->volSlide & 0xF;
            if (hi) {
                chan->volume += hi;
                if (chan->volume > 0x40) chan->volume = 0x40;
            } else if (lo) {
                chan->volume -= lo;
                if (chan->volume < 0) chan->volume = 0;
            }
            chan->flags |= 2;
            break;
        case 7:
            func_0027ECD0(chan);
            break;
        case 10:
            hi = chan->volSlide >> 4;
            lo = chan->volSlide & 0xF;
            if (hi) {
                chan->volume += hi;
                if (chan->volume > 0x40) chan->volume = 0x40;
            } else if (lo) {
                chan->volume -= lo;
                if (chan->volume < 0) chan->volume = 0;
            }
            chan->flags |= 2;
            break;
        case 14:
            switch (hi) {
            case 12:
                if (mod->tick == lo) {
                    chan->volume = 0;
                    chan->flags |= 2;
                }
                break;
            case 9:
                if (lo && mod->tick % lo == 0) chan->flags |= 0xB;
                break;
            case 13:
                if (mod->tick == lo) {
                    func_0027F420(chan, smp);
                    chan->period = chan->portaTarget;
                    chan->flags |= 1;
                    if (note->volume) ModChannel_ApplyVolumeColumn(chan, note->volume);
                    chan->flags |= 8;
                } else {
                    chan->flags &= 0xF0;
                }
                break;
            }
            break;
        case 27:
            if (chan->retrigSpeed && mod->tick % chan->retrigSpeed == 0) {
                if (chan->retrigType) {
                    switch (chan->retrigType) {
                    case 1: chan->volume = chan->volume - 1; break;
                    case 2: chan->volume = chan->volume - 2; break;
                    case 3: chan->volume = chan->volume - 4; break;
                    case 4: chan->volume = chan->volume - 8; break;
                    case 5: chan->volume = chan->volume - 16; break;
                    case 6: chan->volume = chan->volume * 2 / 3; break;
                    case 7: chan->volume = chan->volume >> 1; break;
                    case 9: chan->volume = chan->volume + 1; break;
                    case 10: chan->volume = chan->volume + 2; break;
                    case 11: chan->volume = chan->volume + 4; break;
                    case 12: chan->volume = chan->volume + 8; break;
                    case 13: chan->volume = chan->volume + 16; break;
                    case 14: chan->volume = chan->volume * 3 / 2; break;
                    case 15: chan->volume = chan->volume * 2; break;
                    }
                    if (chan->volume > 0x40) chan->volume = 0x40;
                    if (chan->volume < 0) chan->volume = 0;
                    chan->flags |= 2;
                }
                chan->flags |= 8;
            }
            break;
        case 17:
            hi = mod->globalSlide >> 4;
            lo = mod->globalSlide & 0xF;
            if (hi) {
                mod->globalVolume += hi;
                if (mod->globalVolume > 0x40) mod->globalVolume = 0x40;
            } else if (lo) {
                mod->globalVolume -= lo;
                if (mod->globalVolume < 0) mod->globalVolume = 0;
            }
            break;
        case 25:
            hi = chan->panSlide >> 4;
            lo = chan->panSlide & 0xF;
            if (hi) {
                chan->pan += hi;
                if (chan->pan > 0xFF) chan->pan = 0xFF;
            } else if (lo) {
                chan->pan -= lo;
                if (chan->pan < 0) chan->pan = 0;
            }
            chan->flags |= 4;
            break;
        case 29:
            func_0027F1D0(chan);
            break;
        }
        func_0027EB28(chan, ins);
        func_0027F230(chan, smp, mod);
    }
}
