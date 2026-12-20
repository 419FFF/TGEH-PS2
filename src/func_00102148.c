#include "common.h"

typedef struct { s32 a; f32 b; s32 c,d,e,f,g,h; f32 i; s32 j; } SubA;
typedef struct { char pad[0x17C]; SubA s; } ObjA;
void func_00103AB0(ObjA *o) {
    SubA *s = &o->s;
    s->a = 0;
    s->j = 0;
    s->i = 1.0f;
    s->b = 1.0f;
    s->c = 0;
    s->d = 0;
    s->e = 0;
    s->f = 0;
    s->g = 0;
    s->h = 0;
}

extern char D_002E4078[], D_002E4080[];
extern int func_002C7DC8(int, char *);
extern f32 *func_001C8248(void *, char *, int);
int func_001027B8(u8 *self) {
    u8 c = self[0x15];
    if (c == 0x3d || c == 0x3e) {
        int *q = *(int **)(*(int *)(self + 0x2c) + 0x2c);
        if (!func_002C7DC8(*(int *)(*q + 0x38), D_002E4078)) return 0;
    } else if (c == 0x43) return 0;
    {
        f32 *r = func_001C8248(self, D_002E4080, 0);
        if (r && *r == 1.0f) return 0;
    }
    return (*(u16 *)(self + 0x10) >> 8) & 1;
}

extern void *D_002FDCF8[];
void func_00102148(u8 *p) {
    if (*(u16 *)(p + 0x10) & 0x1000) {
        int i;
        void **t = D_002FDCF8;
        for (i = 0; i < 10; i++, t++) {
            if (*t == p) {
                *t = 0;
                *(u16 *)(p + 0x10) &= 0xEFFF;
                return;
            }
        }
    }
}

void func_001020F8(u8 *p) {
    if (!(*(u16 *)(p + 0x10) & 0x1000)) {
        int i;
        void **t = D_002FDCF8;
        for (i = 0; i < 10; i++, t++) {
            if (*t == 0) {
                *t = p;
                *(u16 *)(p + 0x10) = (*(u16 *)(p + 0x10) | 0x1000) & 0xFFCF;
                return;
            }
        }
    }
}
