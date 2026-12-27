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

void func_0018F2F8(void *, f32 *);

s32 func_00242A18(void *ctx, f32 **args) {
    char *obj = (char *)args[0];
    if (*(s32 *)(obj + 0x60) == 0) {
        f32 v[2];
        v[0] = v[1] = *args[3];
        func_0018F2F8(obj, v);
    }
    return 1;
}

void func_00278190(f32, f32, f32);

s32 func_00242AD0(void *ctx, f32 **args) {
    func_00278190(*args[1] / 255.0f, *args[3] / 255.0f, *args[5] / 255.0f);
    return 1;
}

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaBB98;
typedef struct { s32 id; s32 unk4; } LockBB98;
extern void func_002C5700(void *, s32, s32);
extern void *func_0026DD50(s32, s32, s32);
extern s32 CreateSema(void *);

LockBB98 *func_002ABB98(void) {
    SemaBB98 sema;
    LockBB98 *lock;

    func_002C5700(&sema, 0, sizeof(sema));
    sema.maxCount = 0xFF;
    sema.initCount = 0;
    sema.numWaitThreads = 0;
    sema.attr = 0;
    sema.option = 0;
    lock = func_0026DD50(8, 1, 1);
    lock->id = CreateSema(&sema);
    lock->unk4 = 0;
    return lock;
}
