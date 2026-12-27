#include "common.h"

typedef struct { f32 x, y, z; } Vec3_11D878;
typedef struct {
    s32 state; void *alertFrames; void *warningFrames; void *attackFrames; void *hitFrames; void *deadFrames;
    void *attackItem; s32 sleep; f32 mtx[16]; Vec3_11D878 seen; char pad6C[0x10]; f32 angle; s32 unk80; s32 unk84; s32 ready; char pad8C[4];
} Data_11D878;
typedef struct { char pad0[0x54]; Vec3_11D878 pos; } Point_11D878;
extern char D_002E5D00[], D_002E5D18[], D_002E5D30[], D_002E5D48[], D_002E5D58[], D_002E5D68[], D_002E5D80[], D_002E5D98[], D_002E5DA0[];
Data_11D878 *func_0026DD50(int, int, int);
void func_002C5700(void *, int, int);
void *func_001C8248(char *, char *, int);
Point_11D878 *func_001C88D0(char *, char *);
void func_00141068(char *);
s32 func_001CDC80(char *, char *);
void func_00288C08(char *);
void func_00275280(s32, f32 *);
f32 func_00143E10(f32, f32);
static inline void VecCopy_11D878(Vec3_11D878 *d, Vec3_11D878 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void VecSet_11D878(Vec3_11D878 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }

void func_0011D878(char *obj)
{
    Data_11D878 *data;
    Point_11D878 *point;
    Vec3_11D878 *vec;
    f32 *m;
    int ready;

    data = func_0026DD50(sizeof(Data_11D878), 1, 1);
    *(Data_11D878 **)(obj + 0x110) = data;
    func_002C5700(data, 0, sizeof(Data_11D878));
    data->alertFrames = func_001C8248(obj, D_002E5D00, 1);
    data->warningFrames = func_001C8248(obj, D_002E5D18, 1);
    data->attackFrames = func_001C8248(obj, D_002E5D30, 1);
    data->attackItem = func_001C8248(obj, D_002E5D48, 1);
    point = func_001C88D0(obj, D_002E5D58);
    if (point) {
        VecCopy_11D878(&data->seen, &point->pos);
    } else {
        VecSet_11D878(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = func_001C8248(obj, D_002E5D58, 0);
    if (vec) {
        VecCopy_11D878(&data->seen, vec);
    }
    data->unk84 = data->unk80 = -1;
    func_00275280(*(s32 *)(obj + 0x2C), data->mtx);
    data->angle = func_00143E10(data->mtx[8], data->mtx[10]);
    data->hitFrames = func_001C8248(obj, D_002E5D68, 0);
    data->deadFrames = func_001C8248(obj, D_002E5D80, 0);
    func_00141068(obj);
    data->sleep = func_001CDC80(obj, D_002E5D98);
    func_00288C08(D_002E5DA0);
    data->state = 0;
    ready = 0;
    if (data->hitFrames && data->deadFrames) {
        ready = 1;
    }
    data->ready = ready;
    if (ready) {
        m = (f32 *)(obj + 0x17C);
        m[0] = 0.0f;
        m[9] = 0.0f;
        m[1] = 1.0f;
        m[2] = 1.0f;
        m[3] = 1.0f;
        m[4] = 1.0f;
        m[5] = 1.0f;
        m[6] = 1.0f;
        m[7] = 1.0f;
        m[8] = 1.0f;
    }
}
