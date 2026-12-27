#include "common.h"

typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V1D6EC8;
typedef struct { V1D6EC8 right, up, at, pos; } M1D6EC8;
typedef struct { s32 x, y, z; } U1D6EC8;
typedef struct { char pad[0x2C]; s32 node; } O1D6EC8;
extern s32 D_0031BF20;
extern u8 D_00327090;
extern f32 D_00327094;
extern f32 D_002DAB30;
extern O1D6EC8 *D_00327080;
extern O1D6EC8 *D_00327084;
extern O1D6EC8 *D_00327088;
extern u32 *D_0032708C;
extern s32 D_00327A88;
extern s32 D_00320058;
extern U1D6EC8 D_002EDF28;
extern char D_002EDF38[];
extern void func_0024DC68(O1D6EC8 *, f32);
extern void func_002756A8(s32, s32);
extern void func_0024D2C0(O1D6EC8 *, s32);
extern void func_00145378(u32 *, f32 *, V1D6EC8 *, V1D6EC8 *, s32, f32);
extern void func_0028C990(M1D6EC8 *);
extern void func_0028C328(V1D6EC8 *, f32);
extern void func_0028C4B8(V1D6EC8 *, V1D6EC8 *, V1D6EC8 *);
extern void func_0028C0A0(V1D6EC8 *);
extern void func_00274ED8(s32, M1D6EC8 *, s32);
extern void func_002751D8(s32);
extern void func_00275280(s32, M1D6EC8 *);
extern void func_0024D438(O1D6EC8 *);
extern s16 *func_001C8678(s32, char *);
extern void func_00275300(s32, M1D6EC8 **);

static inline void copy1D6EC8(V1D6EC8 *d, V1D6EC8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_001D6EC8(void)
{
    union {
        struct {
            V1D6EC8 pos;
            V1D6EC8 dir;
            M1D6EC8 mtx;
            V1D6EC8 up;
            V1D6EC8 cross;
        } start;
        M1D6EC8 path;
    } work;
    f32 time;
    M1D6EC8 *current;

    if (D_0031BF20 == 2)
        return;
    switch (D_00327090) {
    case 0:
        return;
    case 1:
        D_00327094 += D_002DAB30;
        if (!(D_00327094 > 1.5f)) {
            func_0024DC68(D_00327084, 1.0f - (1.5f - D_00327094) / 1.5f);
            break;
        }
        D_00327090 = 2;
        D_00327094 = 0.0f;
        func_002756A8(D_00327080->node, 1);
        func_0024D2C0(D_00327088, 0);
        time = 0.0f;
        func_00145378(D_0032708C, &time, &work.start.pos, &work.start.dir, 1, 0.0f);
        func_0028C990(&work.start.mtx);
        copy1D6EC8(&work.start.mtx.at, &work.start.dir);
        func_0028C328(&work.start.mtx.at, -1.0f);
        *(U1D6EC8 *)&work.start.up = D_002EDF28;
        func_0028C4B8(&work.start.cross, &work.start.up, &work.start.mtx.at);
        func_0028C0A0(&work.start.cross);
        func_0028C4B8(&work.start.mtx.up, &work.start.mtx.at, &work.start.cross);
        func_0028C0A0(&work.start.mtx.up);
        func_0028C4B8(&work.start.mtx.right, &work.start.mtx.up, &work.start.mtx.at);
        func_0028C0A0(&work.start.mtx.right);
        copy1D6EC8(&work.start.mtx.pos, &work.start.pos);
        func_00274ED8(D_00327080->node, &work.start.mtx, 0);
        func_002751D8(D_00327080->node);
        func_0024DC68(D_00327084, 1.0f);
    case 2: {
        u32 *path = D_0032708C;
        f32 *t = &D_00327094;
        if (!((f32)*path < *t)) {
            func_00275280(D_00327080->node, &work.path);
            func_00145378(D_0032708C, &D_00327094, &work.path.pos, 0, 1, 1200.0f);
            func_00274ED8(D_00327080->node, &work.path, 0);
            break;
        }
        func_002756A8(D_00327080->node, 0);
        D_00327094 = 0.0f;
        D_00327090 = 3;
    }
    case 3:
        D_00327094 += D_002DAB30;
        if (D_00327094 > 1.5f) {
            func_0024D438(D_00327084);
            *func_001C8678(D_00320058, D_002EDF38) = 1;
        } else {
            func_0024DC68(D_00327084, (1.5f - D_00327094) / 1.5f);
        }
        break;
    }
    if (D_00327090 != 0) {
        func_00275300(D_00327A88, &current);
        func_00274ED8(D_00327084->node, current, 0);
        func_00274ED8(D_00327088->node, current, 0);
    }
}
