#include "common.h"

typedef struct { char p0[0xC]; s32 unkC; char p10[0x1C]; u32 count; f32 *data; } I2380;
typedef struct { I2380 *info; char p4[0xA8]; s32 unkAC; } O2380;
extern double func_002C6308(char *);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern void *func_0026DD50(s32, s32, s32);

void func_00272380(O2380 *obj, char **args) {
    u32 i;

    if (obj->unkAC == 0) {
        func_0026E540();
        obj->info->data = func_0026DD50(obj->info->unkC * obj->info->count * 4, 1, 1);
        func_0026E588();
    }
    for (i = 0; i < obj->info->count && args[i]; i++) {
        obj->info->data[obj->unkAC * obj->info->count + i] = func_002C6308(args[i]);
    }
}
