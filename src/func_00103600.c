#include "common.h"

typedef struct { f32 x, y, z; } Vec3_103600;
typedef struct {
    s32 state; void *attackFrames; void *standFrames; s32 attackBound;
    Vec3_103600 seen; char pad1C[0xC]; s32 unk28; f32 delay; s32 unk30;
} Data_103600;
typedef struct { char pad0[0x54]; Vec3_103600 pos; } Point_103600;
extern char D_002E4210[], D_002E4228[], D_002E4240[], D_002E4250[], D_002E4260[];
Data_103600 *func_0026DD50(int, int, int);
void func_002C5700(void *, int, int);
void *func_001C8248(char *, char *, int);
Point_103600 *func_001C88D0(char *, char *);
s32 func_001C8808(char *, char *);
static inline void VecCopy_103600(Vec3_103600 *d, Vec3_103600 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void VecSet_103600(Vec3_103600 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }

void func_00103600(char *obj)
{
    Data_103600 *data;
    Point_103600 *point;
    Vec3_103600 *vec;

    data = func_0026DD50(sizeof(Data_103600), 1, 1);
    *(Data_103600 **)(obj + 0x110) = data;
    func_002C5700(data, 0, sizeof(Data_103600));
    data->standFrames = func_001C8248(obj, D_002E4210, 0);
    data->attackFrames = func_001C8248(obj, D_002E4228, 0);
    point = func_001C88D0(obj, D_002E4240);
    if (point) {
        VecCopy_103600(&data->seen, &point->pos);
    } else {
        VecSet_103600(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = func_001C8248(obj, D_002E4240, 0);
    if (vec) {
        VecCopy_103600(&data->seen, vec);
    }
    data->attackBound = func_001C8808(obj, D_002E4250);
    if (!func_001C8248(obj, D_002E4260, 0)) {
        data->delay = 1.0f;
    }
    data->unk28 = 0;
    data->unk30 = 1;
    data->state = 0;
}
