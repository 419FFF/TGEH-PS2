#include "common.h"

extern char D_002E9180[], D_002E9198[], D_002E91A8[], D_002E91B0[], D_002E91B8[], D_002E91C0[], D_002E91D0[], D_002E91D8[], D_002E91E8[], D_002E91F8[];
void func_00158278(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct {
        s32 state;
        void *attackFrames;
        s32 smashUp;
        s32 gentleSway;
        s32 retract;
        s32 extend;
        void *attackItem;
        void *hiddenTime;
        Vec3 seen;
        char pad2C[4];
    } Data;
    typedef struct { char pad0[0x54]; Vec3 pos; } Point;
    inline void VecCopy(Vec3 *d, Vec3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
    inline void VecSet(Vec3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
    Data *func_0026DD50(int, int, int);
    void func_002C5700(void *, int, int);
    void *func_001C8248(char *, const char *, int);
    Point *func_001C88D0(char *, const char *);
    void func_00141068(char *);
    s32 func_001CDC80(char *, const char *);
    void func_00288C08(const char *);
    Data *data;
    Point *point;
    Vec3 *vec;
    f32 *v;
    f32 *m;

    data = func_0026DD50(sizeof(Data), 1, 1);
    *(Data **)(obj + 0x110) = data;
    func_002C5700(data, 0, sizeof(Data));
    data->attackFrames = func_001C8248(obj, D_002E9180, 1);
    data->attackItem = func_001C8248(obj, D_002E9198, 1);
    func_00141068(obj);
    data->extend = func_001CDC80(obj, D_002E91A8);
    data->retract = func_001CDC80(obj, D_002E91B0);
    data->smashUp = func_001CDC80(obj, D_002E91B8);
    data->gentleSway = func_001CDC80(obj, D_002E91C0);
    func_00288C08(D_002E91D0);
    point = func_001C88D0(obj, D_002E91D8);
    if (point) {
        VecCopy(&data->seen, &point->pos);
    } else {
        VecSet(&data->seen, 800.0f, 600.0f, 200.0f);
    }
    vec = func_001C8248(obj, D_002E91D8, 0);
    if (vec) {
        VecCopy(&data->seen, vec);
    }
    v = func_001C8248(obj, D_002E91E8, 0);
    if (v && *v == 1.0f) {
        data->state = 0;
    } else {
        data->state = 4;
    }
    data->hiddenTime = func_001C8248(obj, D_002E91F8, 1);
    m = (f32 *)(obj + 0x17C);
    m[0] = 0.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 1.0f;
    m[9] = 1.0f;
}
