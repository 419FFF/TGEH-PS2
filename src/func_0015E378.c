#include "common.h"

typedef struct Link { struct Link *next; } Link;
typedef struct { char pad[0x28]; s32 *head[4]; } Lists;
extern Link *D_002D9D34;
extern f32 D_003018E0;
extern f32 D_003018E4;
extern s32 D_00301AB4;
extern Lists *D_00327A88;
void func_00162098(void);
void func_00163780(void);
void func_001642B0(void);
void func_001664C8(void);
void func_00166628(void);
void func_00167498(void);
void func_0026CE30(void *);
void func_0026E310(void *);
void func_00274298(Lists *, s32);
void func_00276BB8(s32);

void func_0015E378(void) {
    u32 i;

    func_00166628();
    func_001642B0();
    func_00162098();
    func_00167498();
    func_00163780();
    func_001664C8();
    for (i = 0; i < 4; i++) {
        while (D_00327A88->head[i] != 0) {
            func_00274298(D_00327A88, *D_00327A88->head[i]);
        }
    }
    func_00276BB8(D_00301AB4);
    D_003018E0 = 2.4f;
    D_003018E4 = 3.3f;
    while (D_002D9D34 != 0) {
        Link *node = D_002D9D34;
        Link *link = node;
        if (!node) {
            link = node;
        }
        if (link == node) {
            D_002D9D34 = node->next;
        }
        func_0026CE30(link);
        func_0026CE30(node);
        func_0026E310(node);
    }
}
