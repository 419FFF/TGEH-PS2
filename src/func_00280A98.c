#include "common.h"

typedef struct { u8 row, note, instr, vol, effect, param; } XmNote;
typedef struct { s32 count; XmNote *notes; } XmTrack;
typedef struct { s32 rows; XmTrack *tracks; } XmPattern;
typedef struct { char name[0x17]; void *voice; u32 length; u32 loopStart; u32 loopLength; s32 panning; u8 volume; u8 finetune; u8 bits; u8 loopType; u8 unk30; s8 relNote; u8 pad32[6]; } XmSample;
typedef struct {
    char name[0x18]; s32 numSamples; XmSample *samples; u8 sampleNumber[0x60]; u16 volEnv[0x28]; u16 panEnv[0x28];
    u8 numVolPoints, numPanPoints, volSustain, volLoopStart, volLoopEnd, panSustain, panLoopStart, panLoopEnd, volType, panType, vibType, vibSweep, vibDepth, vibRate;
    u16 fadeout;
} XmInstrument;
typedef struct {
    XmPattern *patterns; XmInstrument *instruments; u8 pad8[0xC]; s16 songLength; s16 restart; s16 channels; s16 unk1A;
    s32 patternsUsed; s32 patternsAlloc; s16 numInstruments; s16 flags; s16 tempo; s16 bpm; u8 order[0x100]; u8 globalVolume; u8 pad12D[0x13F];
} XmModule;
typedef struct { s32 unk0; s32 channels; s32 freq; s32 unkC; s32 bits; s32 loopStart; s32 loopEnd; s32 unk1C; s32 size; void *data; } XmVoiceDesc;

extern char D_002FA180[];
extern char D_002FA198[];
void *func_0026DD50(s32, s32, s32);
void func_0026E310(void *);
void func_0026E540(void);
void func_0026E588(void);
u32 func_00280A20(void *);
u32 func_00280A68(void *);
s32 func_002898C8(void *, void *, s32);
s32 func_00289A68(void *, s32, s32);
s32 func_00289AD8(void *);
void *func_002A55C8(XmVoiceDesc *);
void *func_002C5700(void *, s32, u32);
char *func_002C7F60(char *, char *);
void *memcpy(void *, const void *, u32);

XmModule *func_00280A98(void *stream) {
    char buf[0x100];
    u8 packType;
    u8 packByte;
    u8 type;
    u8 tmp;
    char *magic = D_002FA180;
    XmModule *mod;
    u32 headerSize;
    s32 numPatterns;
    s32 p;
    s32 i;
    s32 j;
    s32 k;
    XmNote *n;
    s32 qa = 0, qb = 1, qc = 2;

    mod = func_0026DD50(0x26C, 1, 1);
    if (mod == NULL) {
        return NULL;
    }
    func_00289A68(stream, 0, 0);
    func_002898C8(stream, buf, 0x11);
    for (i = 0; i < 0x11; i++) {
        if (buf[i] != magic[i]) {
            func_0026E310(mod);
            return NULL;
        }
    }
    mod->globalVolume = 0x40;
    func_00289A68(stream, 0x3C, 0);
    headerSize = func_00280A20(stream);
    mod->songLength = func_00280A68(stream);
    mod->restart = func_00280A68(stream);
    mod->channels = func_00280A68(stream);
    numPatterns = func_00280A68(stream) & 0xFFFF;
    mod->numInstruments = func_00280A68(stream);
    mod->flags = func_00280A68(stream) & 1;
    mod->tempo = func_00280A68(stream);
    mod->bpm = func_00280A68(stream);
    func_002898C8(stream, mod->order, 0x100);
    func_00289A68(stream, headerSize + 0x3C, 0);

    mod->patternsUsed = 0;
    for (p = 0; p < mod->songLength; p++) {
        if (mod->order[p] >= mod->patternsUsed) {
            mod->patternsUsed = mod->order[p] + 1;
        }
    }
    mod->patternsAlloc = numPatterns < mod->patternsUsed ? mod->patternsUsed : numPatterns;
    mod->patterns = func_0026DD50(mod->patternsAlloc * sizeof(XmPattern), 1, 1);

    for (p = 0; p < numPatterns; p++) {
        XmPattern *pat;
        u32 packedSize;

        qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
        packType = 0;
        pat = &mod->patterns[p];
        func_00280A20(stream);
        func_002898C8(stream, &packType, 1);
        pat->rows = func_00280A68(stream) & 0xFFFF;
        packedSize = func_00280A68(stream) & 0xFFFF;
        pat->tracks = func_0026DD50(mod->channels * sizeof(XmTrack), 1, 1);
        for (i = 0; i < mod->channels; i++) {
            func_0026E540();
            pat->tracks[i].notes = func_0026DD50(pat->rows * sizeof(XmNote), 1, 1);
            func_0026E588();
        }
        if (packedSize != 0) {
            for (k = 0; k < pat->rows; k++) {
                for (j = 0; j < mod->channels; j++) {
                    n = &pat->tracks[j].notes[k];

                    func_002898C8(stream, &packByte, 1);
                    if (packByte & 0x80) {
                        if (packByte & 1) {
                            func_002898C8(stream, &n->note, 1);
                        }
                        if (packByte & 2) {
                            func_002898C8(stream, &n->instr, 1);
                        }
                        if (packByte & 4) {
                            func_002898C8(stream, &n->vol, 1);
                        }
                        if (packByte & 8) {
                            func_002898C8(stream, &n->effect, 1);
                        }
                        if (packByte & 0x10) {
                            func_002898C8(stream, &n->param, 1);
                        }
                    } else {
                        if (packByte != 0) {
                            n->note = packByte;
                        }
                        func_002898C8(stream, &n->instr, 1);
                        func_002898C8(stream, &n->vol, 1);
                        func_002898C8(stream, &n->effect, 1);
                        func_002898C8(stream, &n->param, 1);
                    }
                    if (n->note == 0x61) {
                        n->note = 0xFF;
                    }
                    if (n->instr > 0x80) {
                        n->instr = 0;
                    }
                }
            }
        }
        for (j = 0; j < mod->channels; j++) {
            s32 count = 0;
            XmNote *packed;

            for (i = 0; i < pat->rows; i++) {
                n = &pat->tracks[j].notes[i];

                if (n->effect || n->param || n->note || n->instr || n->vol) {
                    count++;
                    pat->tracks[j].notes[i].row = i;
                }
            }
            packed = NULL;
            if (count != 0) {
                packed = func_0026DD50(count * sizeof(XmNote), 1, 1);
                count = 0;
                for (i = 0; i < pat->rows; i++) {
                    n = &pat->tracks[j].notes[i];

                    if (n->effect || n->param || n->note || n->instr || n->vol) {
                        packed[count++] = pat->tracks[j].notes[i];
                    }
                }
                pat->tracks[j].count = count;
            }
            func_0026E310(pat->tracks[j].notes);
            pat->tracks[j].notes = packed;
        }
    }

    mod->instruments = func_0026DD50(mod->numInstruments * sizeof(XmInstrument), 1, 1);
    for (p = 0; p < mod->numInstruments; p++) {
        XmInstrument *inst = &mod->instruments[p];
        s32 end;
        u32 numSamples;

        end = func_00289AD8(stream);
        end += func_00280A20(stream);
        func_002898C8(stream, inst, 0x17);
        inst->name[0x17] = 0;
        numSamples = func_00280A68(stream) & 0xFFFF;
        if (numSamples > 0x10) {
            return NULL;
        }
        inst->numSamples = numSamples;
        if (numSamples != 0) {
            tmp = 0;
            inst->samples = func_0026DD50(inst->numSamples * sizeof(XmSample), 1, 1);
            func_00280A20(stream);
            func_002898C8(stream, inst->sampleNumber, 0x60);
            for (k = 0; k < 0x18U; k++) {
                inst->volEnv[k] = func_00280A68(stream);
            }
            for (k = 0; k < 0x18U; k++) {
                inst->panEnv[k] = func_00280A68(stream);
            }
            func_002898C8(stream, &inst->numVolPoints, 1);
            func_002898C8(stream, &inst->numPanPoints, 1);
            func_002898C8(stream, &inst->volSustain, 1);
            func_002898C8(stream, &inst->volLoopStart, 1);
            func_002898C8(stream, &inst->volLoopEnd, 1);
            func_002898C8(stream, &inst->panSustain, 1);
            func_002898C8(stream, &inst->panLoopStart, 1);
            func_002898C8(stream, &inst->panLoopEnd, 1);
            func_002898C8(stream, &inst->volType, 1);
            func_002898C8(stream, &inst->panType, 1);
            func_002898C8(stream, &inst->vibType, 1);
            func_002898C8(stream, &inst->vibSweep, 1);
            func_002898C8(stream, &inst->vibDepth, 1);
            func_002898C8(stream, &inst->vibRate, 1);
            do {
                inst->fadeout = func_00280A68(stream);
                inst->fadeout *= 2;
                if (inst->numVolPoints < 2) {
                    inst->volType = 0;
                }
                if (inst->numPanPoints < 2) {
                    inst->panType = 0;
                }
            } while (0);
            func_00289A68(stream, end, 0);

            for (k = 0; k < numSamples; k++) {
                XmSample *s = &inst->samples[k];
                char *ext;

                s->length = func_00280A20(stream);
                s->loopStart = func_00280A20(stream);
                s->loopLength = func_00280A20(stream);
                func_002898C8(stream, &s->volume, 1);
                func_002898C8(stream, &s->finetune, 1);
                s->loopType = 1;
                s->bits = 8;
                func_002898C8(stream, &type, 1);
                if (type & 1) {
                    s->loopType = (s->loopType & ~1) | 2;
                }
                if (type & 2) {
                    s->loopType = (s->loopType & ~3) | 4;
                }
                if (type & 0x10) {
                    s->bits = 0x10;
                }
                if (s->loopType & 1) {
                    s->loopStart = 0;
                    s->loopLength = s->length;
                }
                if (s->bits == 0x10) {
                    s->length >>= 1;
                    s->loopStart >>= 1;
                    s->loopLength >>= 1;
                }
                if (s->loopLength == 0) {
                    s->loopStart = 0;
                    s->loopLength = s->length;
                    s->loopType = 1;
                }
                func_002898C8(stream, &tmp, 1);
                s->panning = tmp;
                func_002898C8(stream, &tmp, 1);
                s->relNote = tmp;
                func_002898C8(stream, buf, 0x17);
                ext = func_002C7F60(buf + 1, D_002FA198);
                if (ext != NULL) {
                    *ext = 0;
                }
                memcpy(s->name, buf + 1, 0x16);
                s->name[0x16] = 0;
            }

            for (k = 0; k < numSamples; k++) {
                XmSample *s = &inst->samples[k];
                u32 numBytes = (s->length * s->bits) >> 3;

                if (s->length != 0) {
                    XmVoiceDesc desc;
                    u8 *data;
                    s32 q;
                    u32 m;
                    s32 old;
                    u8 *b;

                    func_0026E540();
                    data = func_0026DD50(s->length * 2 + 0x10, 1, 1);
                    func_0026E588();
                    func_002898C8(stream, data, numBytes);
                    if (s->bits == 8) {
                        for (q = s->length - 1; q >= 0; q--) {
                            ((s16 *)data)[q] = data[q] << 8;
                        }
                        s->bits = 0x10;
                    }
                    b = data;
                    old = 0;
                    for (m = 0; m < s->length; m++) {
                        s32 v = (b[0] | (b[1] << 8)) + old;

                        *(s16 *)b = v;
                        old = v;
                        b += 2;
                    }
                    if (s->loopType == 4) {
                        ((s16 *)data)[s->loopStart + s->loopLength] = ((s16 *)data)[s->loopStart + s->loopLength - 1];
                    } else if (s->loopType == 2) {
                        ((s16 *)data)[s->loopStart + s->loopLength] = ((s16 *)data)[s->loopStart];
                    }
                    func_002C5700(&desc, 0, sizeof(desc));
                    desc.bits = s->bits;
                    desc.channels = 1;
                    desc.size = (s->length * s->bits) >> 3;
                    desc.data = data;
                    desc.loopStart = s->loopStart;
                    desc.loopEnd = s->loopStart + s->loopLength;
                    desc.freq = 44100;
                    desc.unk0 = 0;
                    s->voice = func_002A55C8(&desc);
                    func_0026E310(desc.data);
                }
            }
        } else {
            func_00289A68(stream, end, 0);
        }
    }
    mod->unk1A = 0;
    return mod;
}
