#include "common.h"

typedef struct B7E0 { char p[0xC]; u32 used; char *buf; } B7E0;
typedef struct N7E0 { struct N7E0 *next; s32 x; B7E0 *data; } N7E0;
typedef struct { u32 size; N7E0 *list; } P7E0;
extern u32 strlen(const char *);
extern void *func_002C5558(void *, const void *, u32);
extern void func_0026CE08(void *, void *, void *);
extern void *func_0026DD50(s32, s32, s32);

char *func_0024F7E0(P7E0 *pool, const char *s) {
    u32 len = strlen(s) + 1;
    B7E0 *b;
    N7E0 *n;

    for (n = pool->list; n != 0; n = n->next) {
        b = n->data;
        if (b->used + len < pool->size) {
            break;
        }
    }
    if (n == 0) {
        b = func_0026DD50(0x14, 1, 1);
        func_0026CE08(&pool->list, b, b);
        b->buf = func_0026DD50(pool->size, 1, 1);
        b->used = 0;
    }
    func_002C5558(b->buf + b->used, s, len);
    b->used += len;
    return b->buf + b->used - len;
}
