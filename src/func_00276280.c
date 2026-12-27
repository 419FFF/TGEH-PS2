#include "common.h"

extern float D_002DCEFC[], D_002DCF00[], D_002DCF04[];
void func_00283438(void);
extern s32 D_00342DBC[], D_00342D50[];
extern s32 D_002DCEF0[], D_00342CE8[], D_00342CEC[], D_00342B48[], D_00342CF0[];
extern char D_002F9E48[];
s32 func_002ABCE0(float);
s32 func_00276B50(char *);
void func_00276C80(s32);
void func_0026E310(void *);
typedef struct { u8 pad[0x14]; void *p; } E276280;
typedef struct { u8 pad[0xE0]; u32 count; E276280 *items; } S276280;

void func_00278190(float a, float b, float c)
{
    D_002DCEFC[0] = a;
    D_002DCF00[0] = b;
    D_002DCF04[0] = c;
}

void func_002780F8(void)
{
    func_00283438();
    D_00342DBC[0] = 0;
    D_00342D50[0] = 0;
}

void func_00276AE0(void)
{
    s32 r;

    D_002DCEF0[0] = func_002ABCE0(100000.0f);
    D_00342CE8[0] = 0;
    D_00342CEC[0] = 0;
    D_00342B48[0] = 0;
    D_00342B48[1] = 0;
    r = func_00276B50(D_002F9E48);
    D_00342CF0[0] = r;
    func_00276C80(r);
}

void func_00276280(S276280 *p)
{
    u32 i;

    for (i = 0; i < p->count; i++)
        func_0026E310(p->items[i].p);
    func_0026E310(p->items);
}
