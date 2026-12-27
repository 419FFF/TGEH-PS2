#include "common.h"

typedef struct Node_208B50 { char pad[0x2C]; void **parent; } Node_208B50;
typedef struct Obj_208B50 { char pad[0x2C]; Node_208B50 *node; } Obj_208B50;
typedef struct {
    Obj_208B50 *a;
    Obj_208B50 *b;
    char pad8[4];
    s32 xC;
    char pad10[0x110];
    s32 x120;
    char pad124[0x1B20];
    s32 x1C44;
    s32 x1C48;
    char pad1C4C[0x70];
    s32 x1CBC;
    char pad1CC0[0x24];
    f32 x1CE4;
    s32 x1CE8;
    s32 x1CEC;
    s32 x1CF0;
    s32 x1CF4;
    s32 x1CF8;
    s32 x1CFC;
    f32 x1D00;
    char pad1D04[8];
    s32 x1D0C;
    s32 x1D10;
    s32 x1D14;
} G_208B50;
typedef struct { char pad[0x1066]; u16 flags; } H_208B50;
extern G_208B50 D_0032AD40;
extern s32 D_002DABB8[];
extern char D_002F36B8[];
extern char D_002F36A8[];
extern Node_208B50 *D_00327A88[];
extern s32 D_00320058[];
extern H_208B50 D_00324528;
s32 func_0024DD18(char *);
void func_0024D438(s32);
void func_00274298(void *, Node_208B50 *);
void func_00274660(void *, Node_208B50 *, s32);
void func_002756A8(Node_208B50 *, s32);
void func_00275280(Node_208B50 *, f32 *);
void func_00274ED8(Node_208B50 *, f32 *, s32);
void func_002751D8(Node_208B50 *);
void func_002071D0(void);
void func_00205C78(void);
void func_002046D8(void);
void func_002042B0(void);
f32 *func_001C8248(s32, char *, s32);
void func_00207FA8(void);
void func_0015EC50(s32);
void func_00123238(Obj_208B50 *, s32);
void func_001C90B8(Obj_208B50 *);
void func_002083F0(void);
void func_0024DF00(void (*)(void));
void func_00249DC8(f32);

void func_00208B50(void)
{
    f32 m[16];
    f32 a[16];
    f32 b[16];
    f32 *p;

    D_002DABB8[0] |= 2;
    D_0032AD40.x1D14 = 0;
    D_0032AD40.x1D0C = 1;
    D_0032AD40.x1D10 = 0;
    func_0024D438(func_0024DD18(D_002F36B8));
    if (*D_00327A88[0]->parent)
        func_00274298(*D_00327A88[0]->parent, D_00327A88[0]);
    func_00274660(*D_0032AD40.b->node->parent, D_00327A88[0], 0);
    func_002756A8(D_0032AD40.b->node, 0);
    func_002756A8(D_0032AD40.a->node, 1);
    func_00275280(D_0032AD40.a->node, m);
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    func_00274ED8(D_0032AD40.a->node, m, 1);
    func_002751D8(D_0032AD40.a->node);
    if (*D_0032AD40.a->node->parent)
        func_00274298(*D_0032AD40.a->node->parent, D_0032AD40.a->node);
    func_00274660(*D_0032AD40.b->node->parent, D_0032AD40.a->node, 8);
    func_002071D0();
    func_00205C78();
    func_002046D8();
    func_002042B0();
    D_0032AD40.x1D00 = 1.25f;
    p = func_001C8248(D_00320058[0], D_002F36A8, 0);
    if (p) {
        s32 f = (u32)*p;
        D_0032AD40.xC = f & 1;
        D_0032AD40.x120 = (f >> 1) & 1;
        D_0032AD40.x1CBC = (f >> 2) & 1;
        D_0032AD40.x1CEC = (f >> 3) & 1;
    }
    if (D_0032AD40.x1CEC)
        D_0032AD40.x1CE4 = 0.99f;
    func_00275280(D_0032AD40.b->node, b);
    func_00275280(D_0032AD40.a->node, a);
    a[12] = b[12];
    a[13] = b[13];
    a[14] = b[14];
    func_00274ED8(D_0032AD40.a->node, a, 1);
    func_002751D8(D_0032AD40.a->node);
    func_00207FA8();
    D_0032AD40.x1C44 = 1;
    D_0032AD40.x1C48 = 1;
    D_0032AD40.x1CF4 = 0;
    func_0015EC50(8);
    func_00123238((Obj_208B50 *)D_0031BEB4.unk0, 1);
    D_00324528.flags |= 8;
    func_001C90B8((Obj_208B50 *)D_0031BEB4.unk0);
    func_002756A8(((Obj_208B50 *)D_0031BEB4.unk0)->node, 0);
    func_0024DF00(func_002083F0);
    func_00249DC8(0.5f);
}
