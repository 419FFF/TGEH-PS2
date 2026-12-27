#include "common.h"

typedef struct { u8 row; u8 note; u8 instrument; u8 volume; u8 effect; u8 param; } Note27F;
typedef struct { u32 count; Note27F *notes; } Track27F;
typedef struct { s32 rows; Track27F *tracks; } Pattern27F;
typedef struct {
    u8 unk0[0x20]; u32 loopStart; u32 loopLength; u8 unk28[5]; s8 finetune; u8 unk2E[3]; u8 relative; u8 unk32[6];
} Sample27F;
typedef struct { u16 frame; u16 value; } Point27F;
typedef struct {
    u8 unk0[0x18]; s32 numSamples; Sample27F *samples; u8 map[0x60]; u16 volPoints[40]; Point27F panPoints[20];
    u8 numVol; u8 numPan; u8 volSustain; u8 volLoopStart; u8 volLoopEnd; u8 panSustain; u8 panLoopStart; u8 panLoopEnd;
    u8 volType; u8 panType; u8 unk12A[4]; u16 fadeout;
} Inst27F;
typedef struct {
    u8 note; u8 unk1; u8 flags; u8 unk3; Sample27F *sample; s32 pitch; s32 volume; s32 pan; s32 volumeAdd; s32 unk18;
    u8 unk1C[8]; s32 volTick; s32 volPos; s32 volAccum; s32 volValue; s32 volStep; u8 volDone; u8 unk39[3];
    s32 panTick; s32 panPos; s32 panAccum; s32 panValue; s32 panStep; u8 panDone; u8 unk51[3]; s32 fade; u8 unk58[9];
    u8 release; u8 instrument; u8 key; s32 period; u8 effect; u8 unk69[3]; s32 offset; u8 unk70[4];
    u8 slideDown; u8 slideUp; u8 fineUp; u8 fineDown; u8 slide; u8 retrig; u8 tremorOn; u8 tremorOff; s32 target;
    u8 portaSpeed; u8 unk81; u8 vibSpeed; u8 vibDepth; u8 unk84[2]; u8 tremSpeed; u8 tremDepth; u8 unk88[7];
    u8 tremorA; u8 tremorB; u8 unk91[3]; s32 loopRow; s32 loopCount; u8 unk9C[2]; u8 waveform; u8 unk9F[4];
    u8 volSlide; u8 finePortaUp; u8 finePortaDown; u8 unkA6[0xC]; u16 panCopy; s32 position; u8 unkB8[4]; s32 playing; u8 unkC0[8];
} Chan27F;
typedef struct {
    Pattern27F *patterns; Inst27F *instruments; Chan27F *channels; u8 unkC[8]; s16 length; u8 unk16[2]; s16 numChannels;
    u8 unk1A[0xA]; s16 numInstruments; u16 flags; u8 unk28[4]; u8 order[0x104]; s32 globalVolume; u8 globalSlide;
    u8 unk135[7]; s32 speed; u8 unk140[4]; s32 row; s32 position; s32 delay; s32 jumpRow; s32 jumpPosition;
} Song27F;

extern Sample27F D_00343708;
extern Inst27F D_00343740;
extern void func_002C5700(void *, s32, s32);
extern void func_0027DFA8(Song27F *, u8);
extern void func_0027EA10(Chan27F *);
extern void func_0027EB28(Chan27F *, Inst27F *);
extern void func_0027EE60(Chan27F *, s32 *, s32 *, u8, s32, void *, u8, u8, u8, s32 *, s32 *, u8 *, s32 *, s32);
extern void ModChannel_ApplyVolumeColumn(Chan27F *, u8);
extern s32 func_0027F138(u8, s8);
extern void func_0027F1D0(Chan27F *);
extern void func_0027F230(Chan27F *, Sample27F *, Song27F *);
extern void func_0027F420(Chan27F *, Sample27F *);

static inline s32 isPorta27F(Note27F *note) {
    s32 porta = 0;
    if (note->effect == 3 || note->effect == 5)
        porta = 1;
    return porta;
}

void func_0027F4C8(Song27F *song) {
    Note27F empty;
    s32 jumped;
    Pattern27F *pattern;
    Sample27F *sample;
    s32 c;
    u32 i;

    func_002C5700(&empty, 0, 6);
    jumped = 0;
    song->jumpPosition = -1;
    song->jumpRow = -1;
    pattern = &song->patterns[song->order[song->position]];
    if (pattern == NULL)
        return;
    for (c = 0; c < song->numChannels; c++) {
        Note27F *note = &empty;
        Track27F *track = &pattern->tracks[c];
        Chan27F *ch;
        Inst27F *inst;
        s32 porta;
        s32 hi;
        s32 lo;
        s32 oldVolume;
        s32 oldPitch;
        s32 oldPan;

        if (track->notes != NULL) {
            for (i = 0; i < track->count; i++) {
                if (track->notes[i].row == song->row) {
                    note = &track->notes[i];
                    break;
                }
            }
        }
        ch = &song->channels[c];
        hi = note->param >> 4;
        lo = note->param & 0xF;
        porta = isPorta27F(note);
        if ((ch->playing == 0 || ch->release != 0) && porta)
            porta = 0;
        if (note->instrument != 0 && !porta)
            ch->instrument = note->instrument - 1;
        if (note->note != 0 && note->note != 0xFF && !porta)
            ch->note = note->note - 1;
        if (ch->instrument >= song->numInstruments) {
            inst = &D_00343740;
            sample = &D_00343708;
        } else {
            inst = &song->instruments[ch->instrument];
            if (inst->map[ch->note] >= inst->numSamples)
                sample = &D_00343708;
            else
                sample = &inst->samples[inst->map[ch->note]];
            if (!porta)
                ch->sample = sample;
        }
        oldVolume = ch->volume;
        oldPitch = ch->pitch;
        oldPan = ch->pan;
        if (ch->effect == 7 && note->effect != 7)
            ch->volume = oldVolume + ch->volumeAdd;
        ch->effect = note->effect;
        ch->volumeAdd = 0;
        ch->flags = 0;
        if (note->note != 0 && note->note != 0xFF) {
            ch->key = note->note + sample->relative - 1;
            if (song->flags & 1) {
                s32 base = 0x1E00 - sample->finetune / 2;
                ch->period = base - (ch->key << 6);
            } else {
                ch->period = func_0027F138(ch->key, sample->finetune);
            }
            if (!porta)
                ch->pitch = ch->period;
            ch->flags = 8;
        }
        ch->unk18 = 0;
        ch->flags |= 3;
        if (note->instrument != 0)
            func_0027F420(ch, sample);
        if (note->volume != 0)
            ModChannel_ApplyVolumeColumn(ch, note->volume);
        if (note->note == 0xFF || note->effect == 0x14)
            ch->release = 1;
        if (inst->volType & 1) {
            if (!ch->volDone)
                func_0027EE60(ch, &ch->volPos, &ch->volTick, inst->volType, inst->numVol, inst->volPoints,
                              inst->volLoopEnd, inst->volLoopStart, inst->volSustain, &ch->volValue, &ch->volAccum,
                              &ch->volDone, &ch->volStep, 2);
        } else if (ch->release) {
            ch->volValue = 0;
        }
        if (inst->panType & 1) {
            if (!ch->panDone)
                func_0027EE60(ch, &ch->panPos, &ch->panTick, inst->panType, inst->numPan, inst->panPoints,
                              inst->panLoopEnd, inst->panLoopStart, inst->panSustain, &ch->panValue, &ch->panAccum,
                              &ch->panDone, &ch->panStep, 4);
        }
        if (ch->release) {
            ch->fade -= inst->fadeout;
            if (ch->fade < 0)
                ch->fade = 0;
            ch->flags |= 2;
        }
        switch (note->effect) {
        case 0:
            break;
        case 1:
            if (note->param)
                ch->slideUp = note->param;
            break;
        case 2:
            if (note->param)
                ch->slideDown = note->param;
            break;
        case 3:
            if (note->param)
                ch->portaSpeed = note->param;
            ch->target = ch->period;
            if (porta)
                ch->flags &= 0xF6;
            break;
        case 5:
            ch->target = ch->period;
            if (note->param)
                ch->slide = note->param;
            if (porta)
                ch->flags &= 0xF6;
            break;
        case 4:
            if (hi)
                ch->vibSpeed = hi;
            if (lo)
                ch->vibDepth = lo;
            func_0027EA10(ch);
            break;
        case 6:
            if (note->param)
                ch->slide = note->param;
            func_0027EA10(ch);
            break;
        case 7:
            if (hi)
                ch->tremSpeed = hi;
            if (lo)
                ch->tremDepth = lo;
            break;
        case 8:
            ch->pan = note->param;
            ch->flags |= 4;
            break;
        case 9: {
            u32 off;
            if (note->param)
                ch->offset = note->param;
            off = ch->offset << 8;
            if (off >= sample->loopStart + sample->loopLength)
                ch->flags = (ch->flags & 0xF7) | 0x20;
            else
                ch->position = off;
            break;
        }
        case 10:
            if (note->param)
                ch->slide = note->param;
            break;
        case 11:
            song->jumpPosition = note->param;
            song->jumpRow = 0;
            if (song->jumpPosition >= song->length)
                song->jumpPosition = 0;
            jumped = 1;
            break;
        case 12:
            ch->volume = note->param;
            ch->flags |= 2;
            break;
        case 13:
            song->jumpRow = hi * 10 + lo;
            if (song->jumpRow >= 0x40)
                song->jumpRow = 0;
            if (!jumped)
                song->jumpPosition = song->position + 1;
            if (song->jumpPosition >= song->length)
                song->jumpPosition = 0;
            break;
        case 14:
            switch (hi) {
            case 0:
                break;
            case 1:
                if (lo)
                    ch->finePortaUp = lo;
                ch->pitch -= ch->finePortaUp * 4;
                break;
            case 2:
                if (lo)
                    ch->finePortaDown = lo;
                ch->pitch += ch->finePortaDown * 4;
                break;
            case 4:
                ch->waveform = lo | (ch->waveform & 0xF0);
                break;
            case 5:
                sample->finetune = lo;
                break;
            case 6:
                if (!lo) {
                    ch->loopRow = song->row;
                } else {
                    if (ch->loopCount == 0)
                        ch->loopCount = lo;
                    else
                        ch->loopCount--;
                    if (ch->loopCount != 0)
                        song->row = ch->loopRow - 1;
                }
                break;
            case 7:
                ch->waveform = (ch->waveform & 0xF) | (lo << 4);
                break;
            case 8:
                ch->pan = lo << 4;
                ch->flags |= 4;
                ch->panCopy = ch->pan;
                break;
            case 10:
                if (lo)
                    ch->volSlide = lo;
                ch->volume += ch->volSlide;
                if (ch->volume > 0x40)
                    ch->volume = 0x40;
                ch->flags |= 2;
                break;
            case 11:
                if (lo)
                    ch->volSlide = lo;
                ch->volume -= ch->volSlide;
                if (ch->volume < 0)
                    ch->volume = 0;
                ch->flags |= 2;
                break;
            case 13:
                ch->volume = oldVolume;
                ch->pitch = oldPitch;
                ch->pan = oldPan;
                ch->flags &= 0xF0;
                break;
            case 14:
                song->delay = lo * song->speed;
                break;
            case 15:
                break;
            }
            break;
        case 15:
            if (note->param < 0x20)
                song->speed = note->param;
            else
                func_0027DFA8(song, note->param);
            break;
        case 16:
            song->globalVolume = note->param;
            if (song->globalVolume > 0x40)
                song->globalVolume = 0x40;
            ch->flags |= 2;
            break;
        case 17:
            if (note->param)
                song->globalSlide = note->param;
            break;
        case 21:
            if (!((inst->volType ^ 1) & 1)) {
                s32 p = 0;

                while (note->param > inst->volPoints[(p + 1) * 2] && p < inst->numVol)
                    p++;
                ch->volPos = p;
                if (p >= inst->numVol - 1) {
                    ch->volValue = inst->volPoints[(inst->numVol - 1) * 2 + 1];
                    ch->volDone = 1;
                } else {
                    s32 x0, dx, y0, y1;
                    ch->volDone = 0;
                    ch->volTick = note->param;
                    x0 = inst->volPoints[p * 2];
                    dx = inst->volPoints[(p + 1) * 2] - x0;
                    y0 = inst->volPoints[p * 2 + 1] << 16;
                    y1 = inst->volPoints[(p + 1) * 2 + 1] << 16;
                    if (dx != 0)
                        ch->volStep = (y1 - y0) / dx;
                    else
                        ch->volStep = 0;
                    dx = ch->volTick - x0;
                    ch->volAccum = ch->volStep * dx + y0;
                    ch->volPos++;
                    ch->volValue = ch->volAccum >> 16;
                }
            }
            break;
        case 25:
            if (note->param) {
                ch->retrig = note->param;
                ch->flags |= 4;
            }
            break;
        case 27:
            if (note->param) {
                ch->tremorOn = hi;
                ch->tremorOff = lo;
            }
            break;
        case 29:
            if (note->param) {
                ch->tremorA = hi + 1;
                ch->tremorB = lo + 1;
            }
            func_0027F1D0(ch);
            break;
        case 33:
            if (hi == 1) {
                if (lo)
                    ch->fineDown = lo;
                ch->pitch -= ch->fineDown;
            } else if (hi == 2) {
                if (lo)
                    ch->fineUp = lo;
                ch->pitch += ch->fineUp;
            }
            break;
        }
        func_0027EB28(ch, inst);
        func_0027F230(ch, sample, song);
    }
}
