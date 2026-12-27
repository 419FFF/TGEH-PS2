#include "common.h"

typedef struct { s32 unk0; void *unk4; void *unk8; void *unkC; void *unk10; void *unk14; } Loader_0025B010;
typedef struct Node_0025B010 { struct Node_0025B010 *next; struct Node_0025B010 *prev; } Node_0025B010;
extern s32 D_002DCBF4;
extern char D_002F9560[], D_002F9568[], D_002F9578[], D_002F9588[], D_002F9590[], D_002F9598[], D_002F95A0[], D_002F95B0[];
extern char D_002F95C0[], D_002F95C8[], D_002F95D8[], D_002F95E0[], D_002F95F0[], D_002F95F8[], D_002F9608[];
extern void *D_00339A30;
extern void *D_00339A34;
extern Node_0025B010 D_00339A38;
extern Node_0025B010 D_00339A48;
extern s32 D_00339A54;
extern u32 D_00339A58;
extern s32 D_00339A5C;
extern s32 D_00339A60;
extern void func_00257658(), func_002576A8(), func_00257A90(), func_00257AE8(), func_00257B10(), func_00257B30();
extern void func_00257B50(), func_00257C00(), func_00257CB0(), func_00257D70(), func_00257DB0(), func_00257E00();
extern void func_00257F48(), func_00257FC0(), func_00257FD0(), func_00258180(), func_002581C8(), func_002581D8();
extern void func_002581E0(), func_002582B8(), func_00258448(), func_00259B58(), func_0025A288(), func_0025A400();
extern void func_0025A498(), func_0025A6F0(), func_0025AF60(), func_0025AFA0();
extern void func_00261848(void);
extern s32 func_00256640(Loader_0025B010 *);
extern void func_00261950(char *, void *, void *);
extern void *func_002686C0(void *, char *, void *, void *);
extern void func_00268900(void *, char *, void *);
extern void *func_0026DD50(s32, s32, s32);
extern void func_0026CE08(Node_0025B010 *, void *, void *);
extern s32 func_002AB600(void);

static inline void initSkeleton_0025B010(void)
{
    void *bone;

    func_00261950(D_002F9560, func_00257CB0, func_00257D70);
    D_00339A30 = func_002686C0(0, D_002F9568, func_00257658, func_002576A8);
    func_00268900(D_00339A30, D_002F9578, func_00257A90);
    bone = func_002686C0(D_00339A30, D_002F9588, func_00257AE8, 0);
    func_00268900(bone, D_002F9590, func_00257B10);
    func_00268900(bone, D_002F9598, func_00257B30);
    func_00268900(bone, D_002F95A0, func_00257B50);
    func_00268900(bone, D_002F95B0, func_00257C00);
}

static inline void initAnim_0025B010(void)
{
    void *bone;
    void *keys;

    func_00261950(D_002F95C0, func_002582B8, func_00258448);
    D_00339A34 = func_002686C0(0, D_002F95C8, func_00257DB0, func_00257E00);
    func_00268900(D_00339A34, D_002F95D8, func_00257F48);
    bone = func_002686C0(D_00339A34, D_002F9588, func_00257FC0, func_00257FD0);
    func_00268900(bone, D_002F95E0, func_00258180);
    func_00268900(bone, D_002F95F0, func_002581C8);
    keys = func_002686C0(bone, D_002F95F8, func_002581D8, 0);
    func_00268900(keys, D_002F9608, func_002581E0);
}

void func_0025B010(u32 count)
{
    Loader_0025B010 loader;
    u32 i;

    if (D_002DCBF4 == 0) {
        func_00261848();
        loader.unk4 = 0;
        loader.unk8 = func_00259B58;
        loader.unkC = func_0025A400;
        loader.unk10 = func_0025A498;
        loader.unk14 = func_0025A288;
        D_00339A5C = func_00256640(&loader);
        loader.unk8 = 0;
        loader.unk4 = func_0025A6F0;
        loader.unkC = func_0025AFA0;
        loader.unk10 = func_0025AF60;
        loader.unk14 = 0;
        D_00339A60 = func_00256640(&loader);
        initSkeleton_0025B010();
        initAnim_0025B010();
        D_00339A38.next = &D_00339A48;
        D_00339A38.prev = 0;
        D_00339A48.next = 0;
        D_00339A48.prev = &D_00339A38;
        D_00339A58 = (u32)func_0026DD50(count * 0xC00, 0x40, 1);
        for (i = 0; i < count; i++) {
            u8 *n = func_0026DD50(0x38, 1, 1);
            *(u32 *)(n + 0x2C) = (D_00339A58 + i * 0xC00) | 0x30000000;
            func_0026CE08(&D_00339A38, n, n);
        }
        D_00339A54 = func_002AB600();
    }
    D_002DCBF4++;
}
