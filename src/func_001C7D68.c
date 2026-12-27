#include "common.h"

typedef struct { u8 pad[0x54]; s16 idx; } ItemX;
typedef struct { u8 pad[0xE0]; s32 handle; u8 padE4[0x284 - 0xE4]; s32 flag; } PlrX;
typedef unsigned int WX __attribute__((mode(TI)));
extern s32 D_00320058[];
extern s32 D_00320060[];
extern s32 D_00320064[];
extern WX D_002DABB0;
extern char D_002ED308[];
extern char D_002ED310[];
extern ItemX *D_0031C1D8[];
extern ItemX *D_003201F8[];
extern u32 D_00338978[];
extern PlrX *D_00338980[];
void func_0026E540(void);
s32 func_0024F720(s32);
void func_0026E588(void);
void func_00250D30(void);
void func_00288C48(char *, s32);
s32 func_00288C08(const char *);
s32 func_00261D40(s32, s32);
void func_00250D38(void);
void func_0022ECA8(s32);
void func_001C6FC0(s32, s32, char *, s32, s32);
void func_0022ED30(void);
void func_002C5558(void *, void *, u32);
void func_002C6488(void *, u32, u32, void *);
s32 func_001C7A80(const void *, const void *);
void func_002756A8(s32, s32);
void func_001C7AA8(void);
void func_0024F768(s32);
void func_001C7D68(s32 a) {
    char buf[128];
    u32 i;
    s32 n;
    D_00320058[0] = 0;
    D_00320064[0] = 0;
    *(u32 *)&D_002DABB0 = 0;
    func_0026E540();
    D_00320060[0] = func_0024F720(0x800);
    func_0026E588();
    func_00250D30();
    func_00288C48(buf, 0x80);
    func_00288C08(D_002ED308);
    {
        s32 r = func_00261D40(a, 0);
        func_00288C08(buf);
        func_00250D38();
        func_0022ECA8(0x5DC);
        func_001C6FC0(0, r, D_002ED310, 0, 0);
    }
    func_0022ED30();
    n = 0;
    for (i = 0; i < (u32)D_002DABB0; i++) {
        D_0031C1D8[n] = D_0031C1D8[i];
        D_0031C1D8[n]->idx = n;
        if (D_0031C1D8[n] != NULL) n++;
    }
    *(u32 *)&D_002DABB0 = n;
    func_002C5558(D_003201F8, D_0031C1D8, n * 4);
    func_002C6488(D_003201F8, (u32)D_002DABB0, 4, func_001C7A80);
    if (D_00338978[0] > 1) {
        for (i = 0; i < D_00338978[0]; i++) {
            if (D_00338980[i]->flag == 0) func_002756A8(D_00338980[i]->handle, 0);
        }
    }
    func_001C7AA8();
    func_0024F768(D_00320060[0]);
}
