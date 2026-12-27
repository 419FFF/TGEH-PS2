#include "common.h"

extern s32 D_00327A88[];
extern s32 D_002DAD74[];
extern s32 D_00327A90[];
extern char D_002EF180[];
extern s32 D_00320058[];
extern char D_002F3080[];
extern s8 D_002DB080[];
typedef struct { s32 done; s8 pos; } S_32A140;
extern S_32A140 D_0032A140;
extern void func_00277010(s32, void *);
extern void func_00283900(s32, void *);
extern void func_00283A88(f32, f32, f32, f32);
extern void func_0028C990(void *);
extern void func_002839D8(void *);
extern void func_001E6DB0(s32, s32);
extern void func_00220C20(void);
extern void func_00221278(void);
extern void func_002693B0(s32);
extern void func_00269448(s32, s32, s32, s32);
extern void func_00269470(s32, s32);
extern void func_002695A8(f32);
extern void func_002695B8(f32);
extern void func_002695D0(f32, f32);
extern void func_00269420(f32, f32, f32, f32);
extern void func_00269400(f32, f32);
extern s32 func_001E1720(char *);
extern void func_0026AB40(s32);
extern void func_00283618(void);
extern u16 *func_001C8678(s32, char *);
extern void func_00253FE8(u16 *, s32);
extern void func_001E7EA0(s32);

void func_001E8908(void)
{
    f32 mtx[4][4];

    func_00277010(D_00327A88[0], mtx);
    func_00283900(D_00327A88[0], mtx);
    func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0028C990(mtx);
    func_002839D8(mtx);
    func_001E6DB0(D_002DAD74[0], 4);
}

void func_001E8880(void)
{
    f32 mtx[4][4];

    func_00277010(D_00327A88[0], mtx);
    func_00283900(D_00327A88[0], mtx);
    func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0028C990(mtx);
    func_002839D8(mtx);
    func_001E6DB0(D_002DAD74[0], 3);
    func_00220C20();
    func_00221278();
}

void func_001E1528(void)
{
    if (D_00327A90[0] != 0) {
        func_002693B0(D_00327A90[0]);
        func_00269448(1, 1, 1, 0);
        func_00269470(4, 5);
        func_002695A8(1.0f);
        func_002695B8(1.0f);
        func_002695D0(2.5f, 2.5f);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_00269400(120.0f, 420.0f);
        func_0026AB40(func_001E1720(D_002EF180));
        func_00283618();
    }
}

s32 func_00200390(s8 c)
{
    if (D_002DB080[D_0032A140.pos] == c) {
        D_0032A140.pos++;
        if (D_0032A140.pos == 4) {
            u16 *p = func_001C8678(D_00320058[0], D_002F3080);
            if (*p != 0) {
                func_00253FE8(p, 0);
                D_0032A140.done = 1;
                func_001E7EA0(0x13);
            }
        }
        return 1;
    }
    return 0;
}
