#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}

extern unsigned char D_002FCAC1[];

int func_002CBB38(int c) {
    return (D_002FCAC1[c] & 1) ? c + 0x20 : c;
}

typedef struct N2D0F10 { char pad[0x3C]; struct N2D0F10 *next; } N2D0F10;
typedef struct { int a; int busy; int c; N2D0F10 *head; } L2D0F10;
void func_002D1F18(void);
void func_002D1F60(void);

N2D0F10 *func_002D0F10(L2D0F10 *l) {
    N2D0F10 *n;
    func_002D1F18();
    n = l->head;
    if (n != 0) {
        l->busy = 1;
        l->head = n->next;
    } else {
        l->busy = 0;
    }
    func_002D1F60();
    return n;
}

extern char D_002E8EA8[];
void *func_0026DD50(int, int, int);
void func_0014DA68(void *, void *);
void func_00153EC8(void *, void *);
int func_001C8248(void *, char *, int);

void func_00154170(u8 *self) {
    int *o = func_0026DD50(0x264, 1, 1);
    *(int **)(self + 0x110) = o;
    o[0] = 1;
    func_0014DA68(self, o);
    o[10] = func_001C8248(self, D_002E8EA8, 0);
    func_00153EC8(self, o);
}
