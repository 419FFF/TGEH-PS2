#include "common.h"

typedef struct { char name[0x20]; f32 start; f32 end; } Line_00230420;
typedef struct { char pad[0x10]; s16 unk10; char pad12[6]; } Slot_00230420;
typedef struct { char pad[0x10]; Slot_00230420 *unk10; } Set_00230420;
extern s32 D_00327A84, D_00327A8C, D_003279D8, D_00327A50;
extern u32 D_002DACC8, D_002DC22C, D_002DC230, D_002DC23C;
extern Line_00230420 *D_002DC234;
extern f32 D_002DC238;
extern char D_002F6010[], D_002F6018[];
extern u32 func_002ABD58(s32);
extern void func_00269400(f32, f32);
extern void func_002693B0(s32);
extern void func_00269420(f32, f32, f32, f32);
extern void func_00269448(s32, s32, s32, s32);
extern void func_00269470(s32, s32);
extern void *func_001E1720(char *);
extern s32 func_001E17B0(char *);
extern void func_00250A10(void *);
extern void func_00250A50(f32, s32);
extern void func_001C4618(void);
extern Set_00230420 *func_001E2078(void);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);

static inline void play_00230420(void *sound)
{
    if (D_002DC23C != D_002DC22C) {
        D_002DC23C = D_002DC22C;
        func_00250A10(sound);
    }
}

static inline void *find_00230420(void)
{
    char name[32];
    void *sound = func_001E1720(D_002DC234[D_002DC22C].name);
    if (sound != 0 && func_001E17B0(D_002DC234[D_002DC22C].name))
        return sound;
    strcpy(name, D_002DC234[D_002DC22C].name);
    strcat(name, D_002F6010);
    sound = func_001E1720(name);
    if (sound != 0 && func_001E17B0(name))
        return sound;
    return 0;
}

s32 func_00230420(void)
{
    f32 t;
    void *sound;
    char name[32];
    Set_00230420 *set;

    t = (f32)func_002ABD58(D_00327A84) / (f32)D_002DACC8;
    func_00269400(16.0f, 16.0f);
    func_002693B0(D_00327A8C);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    func_00269448(0, 0, 0, 0);
    func_00269470(4, 5);
    if (D_002DC238 < 0.0f)
        D_002DC238 = t;
    t -= D_002DC238;
    while (D_002DC234[D_002DC22C + 1].start < t && D_002DC22C < D_002DC230)
        D_002DC22C++;
    if (t < D_002DC234[D_002DC22C].end && D_002DC22C < D_002DC230) {
        sound = func_001E1720(D_002DC234[D_002DC22C].name);
        if (sound != 0 && func_001E17B0(D_002DC234[D_002DC22C].name)) {
            play_00230420(sound);
        } else {
            strcpy(name, D_002DC234[D_002DC22C].name);
            strcat(name, D_002F6010);
            sound = func_001E1720(name);
            if (sound != 0 && func_001E17B0(name))
                play_00230420(sound);
            else
                func_00250A10(D_002F6018);
        }
    } else {
        func_00250A10(D_002F6018);
    }
    func_00250A50(t, 1);
    func_001C4618();
    set = func_001E2078();
    if (set->unk10[D_003279D8].unk10 != 0 || set->unk10[D_00327A50].unk10 != 0)
        return 1;
    return 0;
}
