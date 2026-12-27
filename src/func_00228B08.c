#include "common.h"

typedef struct { char pad[0x2C]; int model; } Obj228B08;
typedef struct { f32 val; char pad[0x14]; } Ent228B08;
typedef struct { char pad[0x10]; Ent228B08 *ents; } Tbl228B08;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx228B08;
extern Tbl228B08 *D_0031BEC4[];
extern s32 D_003279B8[];
extern void func_00275280(int, Mtx228B08 *);
extern void func_0028DF00(Mtx228B08 *, f32, f32, f32);
extern void func_00274ED8(int, Mtx228B08 *, int);

void func_00228B08(void) {
    Mtx228B08 m;

    func_00275280(((Obj228B08 *)D_0031BEB4.unk0)->model, &m);
    if (D_0031BEC4[0]->ents[D_003279B8[0]].val > 0.0f) {
        func_0028DF00(&m, 0.0f, 0.0f, 0.0f);
    }
    if (D_0031BEC4[0]->ents[D_003279B8[0]].val < 0.0f) {
        func_0028DF00(&m, 0.0f, 3.1415927f, 0.0f);
    }
    func_00274ED8(((Obj228B08 *)D_0031BEB4.unk0)->model, &m, 0);
}
