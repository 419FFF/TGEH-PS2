#include "common.h"

typedef struct { char pad0[0x2C]; void *frame; char pad30[0x270]; s32 f2A0; } Obj;
extern char D_002EDF48[], D_002EDF50[], D_002EDF58[], D_002EDF70[], D_002EDF88[], D_002EDF98[], D_002EDFA8[], D_002EDFB8[], D_002EDFC8[], D_002EDFD8[], D_002EDFE8[], D_002EDFF8[], D_002EE008[], D_002EE018[], D_002EE020[], D_002EE028[], D_002EE030[], D_002EE038[], D_002EE040[], D_002EE050[], D_002EE058[], D_002EE060[], D_002EE070[], D_002EE080[], D_002EE090[], D_002EE098[], D_002EE0A8[], D_002EE0B8[], D_002EE0C0[], D_002EE0D8[], D_002EE0E8[], D_002EE0F8[], D_002EE108[];
extern Obj *D_00320058;
extern s32 D_00326E14;
extern s32 D_00326E18[8];
extern s32 D_00327060[3];
extern s32 D_00327070[3];
extern s32 D_002DAC64;
extern Obj *D_002DAC68;
extern Obj *D_002DAC6C;
extern s32 D_002DAC70;
extern s32 D_0032707C;
extern Obj *D_00327080;
extern s32 D_00327084;
extern s32 D_00327088;
extern s32 D_0032708C;
extern Obj *func_0023FCD0(char *);
extern void func_0023DE28(Obj *, Obj *);
extern void func_0023DE48(char *, char *);
extern s32 func_00275660(void *, char *, s32);
extern s32 func_00249348(s32, s32, s32);
extern void func_00273618(s32, s32);
extern void func_001D7968(s32);
extern s32 func_00249578(char *);
extern Obj *func_001C8738(char *);
extern Obj *func_001C8008(char *);
extern void func_001C90B8(Obj *);
extern f32 *func_001C8248(Obj *, char *, s32);
extern s32 func_001C8758(Obj *, char *);
extern void func_001D6CC0(void);
extern void func_00275300(void *, s32 *);
extern void func_002729D8(s32);
extern void func_002756A8(void *, s32);
extern s32 func_0024DD18(char *);
extern void func_00167B10(void);

void func_001D7288(void) {
    s32 sp[4];

    func_0023DE28(func_0023FCD0(D_002EDF48), func_0023FCD0(D_002EDF50));
    func_0023DE28(func_0023FCD0(D_002EDF50), func_0023FCD0(D_002EDF48));
    D_00326E18[0] = func_00275660(D_00320058->frame, D_002EDF58, 0);
    D_00326E18[1] = func_00275660(D_00320058->frame, D_002EDF70, 0);
    D_00326E18[2] = func_00275660(D_00320058->frame, D_002EDF88, 0);
    D_00326E18[3] = func_00275660(D_00320058->frame, D_002EDF98, 0);
    D_00326E18[4] = func_00275660(D_00320058->frame, D_002EDFA8, 0);
    D_00326E18[5] = func_00275660(D_00320058->frame, D_002EDFB8, 0);
    D_00326E18[6] = func_00275660(D_00320058->frame, D_002EDFC8, 0);
    D_00326E18[7] = func_00275660(D_00320058->frame, D_002EDFD8, 0);
    D_00326E14 = 0;
    D_00327060[0] = func_00275660(D_00320058->frame, D_002EDFE8, 0);
    D_00327060[1] = func_00275660(D_00320058->frame, D_002EDFF8, 0);
    D_00327060[2] = func_00275660(D_00320058->frame, D_002EE008, 0);
    D_00327070[0] = func_00249348(0, 1, 0);
    D_00327070[1] = func_00249348(0, 1, 0);
    D_00327070[2] = func_00249348(0, 1, 0);
    func_00273618(D_00327060[0], D_00327070[0]);
    func_00273618(D_00327060[1], D_00327070[1]);
    func_00273618(D_00327060[2], D_00327070[2]);
    func_001D7968(0);
    func_0023DE48(D_002EDF50, D_002EE018);
    func_0023FCD0(D_002EE020)->f2A0 = 1;
    func_0023FCD0(D_002EE028)->f2A0 = 1;
    func_0023FCD0(D_002EE030)->f2A0 = 1;
    func_0023FCD0(D_002EE038)->f2A0 = 1;
    func_0023FCD0(D_002EE040)->f2A0 = 1;
    func_0023FCD0(D_002EE050)->f2A0 = 1;
    D_0032707C = func_00249578(D_002EE058);
    if (func_001C8738(D_002EE060) != 0) {
        func_001C90B8(func_001C8008(D_002EE060));
    }
    {
        Obj *o = func_001C8738(D_002EE070);
        if (o != 0) {
            func_001C90B8(o);
            if (*func_001C8248(D_00320058, D_002EE080, 0) == 0.0f) {
                func_001C90B8(func_001C8008(D_002EE090));
            } else {
                func_001C90B8(func_001C8008(D_002EE098));
            }
        }
    }
    func_001D6CC0();
    D_002DAC64 = 0;
    D_002DAC68 = func_0023FCD0(D_002EE0A8);
    D_002DAC6C = func_001C8008(D_002EE0B8);
    D_002DAC70 = 1;
    func_00275300(func_001C8008(D_002EE0C0)->frame, sp);
    func_002729D8(sp[0]);
    D_00327080 = func_001C8008(D_002EE0D8);
    D_0032708C = func_001C8758(D_00320058, D_002EE0E8) + 4;
    func_002756A8(D_00327080->frame, 0);
    D_00327084 = func_0024DD18(D_002EE0F8);
    D_00327088 = func_0024DD18(D_002EE108);
    func_00167B10();
}
