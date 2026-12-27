#include "common.h"

extern s32 D_00327980;
extern char D_002EEEF8[], D_002EEF00[], D_002EEF08[], D_002EEF10[], D_002EEFA0[], D_002EEFA8[], D_002EEFB0[];
extern char D_002EEFB8[], D_002EEFC0[], D_002EEFC8[], D_002EEFD0[], D_002EEFD8[], D_002EEFE0[], D_002EEFE8[];
extern char D_002EEFF0[], D_002EF000[], D_002EF008[], D_002EF018[], D_002EF020[], D_002EF030[], D_002EF038[];
extern char D_002EF048[], D_002EF050[], D_002EF058[], D_002EF068[], D_002EF070[], D_002EF078[], D_002EF080[];
extern char D_002EF090[], D_002EF098[], D_002EF0A0[], D_002EF0B0[], D_002EF0C0[], D_002EF0D0[];
extern void func_001E05C0(void), func_001E0608(void), func_001DEDF0(void), func_001DF2B0(void), func_001DF2D8(void);
extern void func_001DFC30(void), func_001DFDD8(void), func_001DFF30(void), func_001E0158(void), func_001E0160(void);
extern void func_001DEE28(void), func_001DEE68(void), func_001DEEA8(void), func_001DEEE8(void), func_001DEF28(void);
extern void func_001DEF68(void), func_001DEFA8(void), func_001DF218(void), func_001DF3C8(void), func_001DF400(void);
extern void func_001DF440(void), func_001DF6E8(void), func_001DFC58(void), func_001DFD00(void), func_001DFC90(void);
extern void func_001DFCC8(void), func_001DFD30(void), func_001DFDF8(void), func_001DFE30(void), func_001DFE40(void);
extern void func_001DFE80(void), func_001DFF90(void), func_001DFFC8(void), func_001E0000(void), func_001E00F0(void);
extern void func_001E0068(void), func_001E0278(void), func_001E0218(void), func_001E02C0(void), func_001E0328(void);
extern void func_001E0550(void);
extern void func_00261950(char *, void (*)(void), void (*)(void));
extern s32 func_002686C0(s32, char *, void (*)(void), void (*)(void));
extern void func_00268900(s32, char *, void (*)(void));

void func_001E0778(void) {
    s32 script;
    s32 trigger;
    s32 path;
    s32 bound;
    s32 object;

    func_00261950(D_002EEFA0, func_001E05C0, func_001E0608);
    D_00327980 = func_002686C0(0, D_002EEFA8, func_001DEDF0, 0);
    script = func_002686C0(D_00327980, D_002EEEF8, func_001DF2B0, func_001DF2D8);
    trigger = func_002686C0(D_00327980, D_002EEF00, func_001DFC30, 0);
    path = func_002686C0(D_00327980, D_002EEF08, func_001DFDD8, 0);
    bound = func_002686C0(D_00327980, D_002EEFB0, func_001DFF30, 0);
    object = func_002686C0(D_00327980, D_002EEF10, func_001E0158, func_001E0160);
    func_00268900(D_00327980, D_002EEFB8, 0);
    func_00268900(D_00327980, D_002EEFC0, func_001DEE28);
    func_00268900(D_00327980, D_002EEFC8, func_001DEE68);
    func_00268900(D_00327980, D_002EEFD0, func_001DEEA8);
    func_00268900(D_00327980, D_002EEFD8, func_001DEEE8);
    func_00268900(D_00327980, D_002EEFE0, func_001DEF28);
    func_00268900(D_00327980, D_002EEFE8, func_001DEF68);
    func_00268900(D_00327980, D_002EEFF0, func_001DEFA8);
    func_00268900(D_00327980, D_002EF000, func_001DF218);
    func_00268900(script, D_002EF008, func_001DF3C8);
    func_00268900(script, D_002EEFC0, 0);
    func_00268900(script, D_002EF018, func_001DF400);
    func_00268900(script, D_002EF020, func_001DF440);
    func_00268900(script, D_002EF030, func_001DF6E8);
    func_00268900(trigger, D_002EF038, func_001DFC58);
    func_00268900(trigger, D_002EF048, func_001DFD00);
    func_00268900(trigger, D_002EEF10, func_001DFC90);
    func_00268900(trigger, D_002EEEF8, func_001DFCC8);
    func_00268900(trigger, D_002EF050, func_001DFD30);
    func_00268900(path, D_002EF058, func_001DFDF8);
    func_00268900(path, D_002EF068, func_001DFE30);
    func_00268900(path, D_002EF070, func_001DFE40);
    func_00268900(path, D_002EF078, func_001DFE80);
    func_00268900(bound, D_002EF080, func_001DFF90);
    func_00268900(bound, D_002EF048, func_001DFFC8);
    func_00268900(bound, D_002EF090, func_001E0000);
    func_00268900(bound, D_002EF098, func_001E00F0);
    func_00268900(bound, D_002EF0A0, func_001E0068);
    func_00268900(object, D_002EF0B0, func_001E0278);
    func_00268900(object, D_002EF0C0, func_001E0218);
    func_00268900(object, D_002EEFC0, func_001E02C0);
    func_00268900(object, D_002EEFF0, func_001E0328);
    func_00268900(object, D_002EF0D0, func_001E0550);
}
