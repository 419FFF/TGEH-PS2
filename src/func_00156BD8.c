#include "common.h"

extern s32 D_0031BF2C[];
void func_00145970(s32, s32);
void func_0026E310(void *);
void func_00158230(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x68));
    func_0026E310(p);
    *(char **)(arg0 + 0x110) = 0;
}

void *func_0026DD50(s32, s32, s32);
void func_0014DA68(void *, void *);
void func_00153EC8(void *, void *);
void func_00156BD8(char *arg0) {
    char *obj = func_0026DD50(0x264, 1, 1);
    *(char **)(arg0 + 0x110) = obj;
    *(s32 *)(obj + 0x60) = *(s32 *)(arg0 + 0x130);
    func_0014DA68(arg0, obj);
    *(s32 *)obj = 4;
    func_00153EC8(arg0, obj);
    *(s32 *)(obj + 0xA0) = 0xB;
}

typedef struct { s32 unk0; char *unk4; f32 unk8; } Info155;
void *func_00145890(s32, s32, char *, void *);
void func_00145A30(s32, void *);
void func_00155EB8(char *arg0) {
    char *obj = func_0026DD50(0x264, 1, 1);
    Info155 *info = (Info155 *)(arg0 + 0x130);
    *(char **)(arg0 + 0x110) = obj;
    func_0014DA68(arg0, obj);
    *(void **)(obj + 0x68) = func_00145890(D_0031BF2C[0], (s32)(2.0f * info->unk8 / *(f32 *)(info->unk4 + 0x74)), info->unk4, arg0);
    *(s32 *)obj = 0xB;
    func_00153EC8(arg0, obj);
    *(s32 *)(obj + 0x184) = 1;
    func_00145A30(*(s32 *)(*(char **)(obj + 0x68) + 8), obj + 0x140);
}
