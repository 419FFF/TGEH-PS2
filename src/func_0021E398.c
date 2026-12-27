#include "common.h"

void func_0028BBF8(void *, void *, void *);
void func_0028D5A8(void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_0026E310(void *);
void func_0026E540(void);
s32 func_0024F720(s32);
void func_00261950(void *, void *, void *);
s32 func_0026DD50(s32, s32, s32);
void func_0026E588(void);
void func_0022E818(void);
void *func_001C8008(void *);
void func_0022D508(void *);
void func_0022DF68(void);
s32 func_00259C20(s32, void *);
extern char D_002F5EE8[];
extern s32 D_00338564[];
extern s32 D_0033856C[];
extern s32 D_00338570[];
extern s32 D_00338574[];
extern char D_002F5D50[];
extern char D_002F5E38[];
extern char D_002F5E48[];
typedef struct { u8 pad[0x78]; void *ptr; u8 pad2[4]; } E_22EC30;
typedef struct { s32 a, b; u32 count; E_22EC30 *items; } S_22EC30;
typedef struct { u8 pad[0x5C8]; s32 left; s32 right; u8 pad2[0x620 - 0x5D0]; } S_337EC0;
extern S_337EC0 D_00337EC0;

void func_0021E398(char *p, char *q) {
    f32 v[4] __attribute__((aligned(16)));
    func_0028BBF8(v, p + 0x170, p + 0x80);
    func_0028D5A8(v, p + 0x10);
    func_0028BAC8(p + 0x254, q + 0x30, v);
    func_0028BBF8(v, p + 0x200, p + 0x80);
    func_0028D5A8(v, p + 0x10);
    func_0028BAC8(p + 0x260, q + 0x30, v);
}

void func_0022E448(void) {
    s32 *o = func_001C8008(D_002F5D50);
    if (D_00337EC0.right == -1) {
        D_00337EC0.right = func_00259C20(o[0x98 / 4], D_002F5E38);
    }
    if (D_00337EC0.left == -1) {
        D_00337EC0.left = func_00259C20(o[0x98 / 4], D_002F5E48);
    }
    func_0022D508(o);
    func_0022DF68();
}

void func_0022EC30(s32 a, S_22EC30 *p) {
    u32 i;
    if (p->items) {
        for (i = 0; i < p->count; i++) {
            func_0026E310(p->items[i].ptr);
        }
        func_0026E310(p->items);
    }
    func_0026E310(p);
}

void func_0022ECA8(s32 n) {
    D_00338574[0] = n;
    func_0026E540();
    D_00338564[0] = func_0024F720(0x800);
    func_00261950(D_002F5EE8, (char *)func_0022E818 + 8, func_0022EC30);
    D_0033856C[0] = func_0026DD50(n * 0xB0, 1, 1);
    D_00338570[0] = 0;
    func_0026E588();
}
