#include "common.h"

extern void func_00212E00(void *, s32);
extern void func_0028DF00(void *, float, float, float);
extern void *func_001C8738(char *);
extern void func_0026E310(s32);
extern s32 D_003364E4[], D_003364E8[];
extern char D_002F5230[], D_002F53F0[], D_002F5380[];
extern char *D_002DC020[];
extern s32 func_002C7F60(char *, char *);
extern void func_0016DBE8(void);
extern void func_001CFF78(s32, s32, s32, s32);
extern void func_001D29D8(void);
extern void func_001D2CB0(s32);
extern void func_00223D18(s32, s32);
extern void func_0024D438(s32);
extern s32 func_0024DD18(char *);

s32 func_0021B120(char *p)
{
    float f = (*(float *)(p + 0x130) - *(float *)(p + 0x12C)) * 1.5f;

    if ((f >= 0.0f ? f : -f) > 0.005f) {
        f += *(float *)(p + 0x12C);
        *(float *)(p + 0x12C) = f;
        func_0028DF00(p + 0xA0, 0.0f, 0.0f, f);
        func_00212E00(p + 0xA0, *(s32 *)(p + 0x94));
        return 0;
    }
    return 1;
}

void func_002275C0(void)
{
    func_0026E310(*(s32 *)((char *)func_001C8738(D_002F5230) + 0x110));
    D_003364E4[0] = 0;
    D_003364E8[0] = 0;
}

void func_002276C8(s32 unused, char *p)
{
    s32 i;

    for (i = 0; i < 19; i++) {
        *(void **)(p + 0x2F0 + i * 0x74) = func_001C8738(D_002DC020[i]);
        if (func_002C7F60(D_002DC020[i], D_002F53F0))
            *(s32 *)(p + 0x350 + i * 0x74) = 1;
        else
            *(s32 *)(p + 0x350 + i * 0x74) = 0;
    }
}

void func_00228A70(void)
{
    char *o;
    char *s;

    func_0024D438(func_0024DD18(D_002F5380));
    func_0016DBE8();
    o = func_001C8738(D_002F5230);
    s = *(char **)(o + 0x110);
    func_0024D438(*(s32 *)(s + 0xE2C));
    *(s32 *)(s + 0x40) = 0;
    func_00223D18(*(s32 *)(o + 0x2C), 1);
    *(s32 *)(s + 0x40) = 0;
    func_001CFF78(0x32, 0, 0, 0);
    func_001D2CB0(0);
    func_001D29D8();
}
