#include "common.h"

typedef struct { s8 pad0[0x68]; s32 unk68; s8 pad6C[0x1F8]; s32 unk264; s8 pad268[8]; s8 unk270[0x40]; s32 unk2B0; } S158048;
typedef struct { s8 pad0[0x2C]; s32 unk2C; s8 pad30[0xE0]; S158048 *unk110; } A158048;
extern s32 D_0031BF2C[];
extern s32 D_0031BF58[];
extern char D_002E9120[], D_002E9130[], D_002E9138[];
void func_0026D990(s32);
S158048 *func_0026DD50(s32, s32, s32);
s32 func_002518A8(char *);
void func_002C61C8(char *, s32);
void func_0014DA68(A158048 *, S158048 *);
s32 func_00145890(s32, s32, s32, A158048 *);
void func_00275280(s32, void *);
s32 func_001C8248(A158048 *, char *, s32);
void func_0026D9D0(void);

void func_00158048(A158048 *arg0) {
    S158048 *s;
    s32 b;

    func_0026D990(D_0031BF58[0]);
    s = func_0026DD50(0x2C0, 1, 1);
    arg0->unk110 = s;
    b = func_002518A8(D_002E9120);
    func_002C61C8(D_002E9130, 0x2C0);
    func_0014DA68(arg0, s);
    s->unk68 = func_00145890(D_0031BF2C[0], 0x32, b, arg0);
    s->unk264 = 0;
    func_00275280(arg0->unk2C, s->unk270);
    s->unk2B0 = func_001C8248(arg0, D_002E9138, 0);
    func_0026D9D0();
}
