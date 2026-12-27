#include "common.h"

typedef struct CB59 { void (*fn)(s32, s32); s32 arg; u8 pad[0xC]; u8 flag; } CB59;
typedef struct N59 { struct N59 *next; s32 pad; CB59 *cb; } N59;
typedef struct { u8 pad[0x2A]; u16 count; } R59;
typedef struct { u8 pad0[0x1C]; R59 *res; u8 pad20[0x10]; N59 *list; } A59;
typedef struct { u8 pad0[0xF4]; s32 unkF4; } B59;
typedef struct { s32 x[8]; s32 y[8]; s32 z; s32 w[3]; } Buf59;
extern s32 *func_00262A00(R59 *, s32);
extern void func_00258F40(A59 *, s32 *, Buf59 *);
extern void func_00285E90(s32, Buf59 *, s32, s32 *, s32);

s32 func_00259B58(A59 *a, B59 *b) {
    Buf59 buf;
    s32 *obj = func_00262A00(a->res, 0);
    N59 *n;
    if (obj != NULL) {
        func_00258F40(a, obj, &buf);
        a->res->count--;
        func_00285E90(b->unkF4, &buf, obj[1], buf.y, buf.z);
        for (n = a->list; n != NULL; n = n->next) {
            if (!n->cb->flag) {
                n->cb->fn(n->cb->arg, b->unkF4);
            }
        }
        return 1;
    }
    return 0;
}
