#include "common.h"

typedef struct N001CDED0 { struct N001CDED0 *next; int unk4; void *obj; } N001CDED0;
typedef struct { N001CDED0 *head; char pad[0x30]; int unk34; } L001CDED0;
extern char *D_0031BEB8[];
extern char *D_0031BEBC[];
extern char *D_0031BEC0[];
extern int D_0031BF5C[];
void func_001CE5C8(void *, int);
void func_0025A200(int, int);
void func_0026D990(int);
void func_0026D9D0(void);

void func_001CDED0(L001CDED0 *list, int arg1)
{
    N001CDED0 *p;

    if (list->unk34 != 0) {
        func_0025A200(list->unk34, arg1);
    }
    if (list == (L001CDED0 *)(D_0031BEBC[0] + 0x64) || list == (L001CDED0 *)(D_0031BEB8[0] + 0x64) || list == (L001CDED0 *)(D_0031BEC0[0] + 0x64)) {
        func_0026D990(D_0031BF5C[0]);
    }
    for (p = list->head; p != 0; p = p->next) {
        func_001CE5C8(p->obj, arg1);
    }
    if (list == (L001CDED0 *)(D_0031BEBC[0] + 0x64) || list == (L001CDED0 *)(D_0031BEB8[0] + 0x64) || list == (L001CDED0 *)(D_0031BEC0[0] + 0x64)) {
        func_0026D9D0();
    }
}
