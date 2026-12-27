#include "common.h"

void func_0018F2F8(void *, f32 *);

s32 func_00242A18(void *ctx, f32 **args) {
    char *obj = (char *)args[0];
    if (*(s32 *)(obj + 0x60) != 0) {
        return 1;
    } else {
        f32 v[2];
        v[1] = v[0] = *args[3];
        func_0018F2F8(obj, v);
    }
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
extern void *func_002C5700(void *, s32, s32);
extern void *func_0026DD50(s32, s32, s32);
extern s32 CreateSema(SemaBB98 *);

LockBB98 *func_002ABB98(void) {
    SemaBB98 sema;
    LockBB98 *lock;

    func_002C5700(&sema, 0, sizeof(sema));
    sema.initCount = 0;
    sema.maxCount = 0xFF;
    sema.numWaitThreads = 0;
    sema.attr = 0;
    sema.option = 0;
    lock = (LockBB98 *)func_0026DD50(8, 1, 1);
    lock->id = CreateSema(&sema);
    lock->unk4 = 0;
    return lock;
}
