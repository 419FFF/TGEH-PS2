#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_00163880;
typedef struct { char unk0[0x30]; Vec_00163880 pos; } Cam_00163880;

extern void func_00163070(void);
extern void func_00163248(void);
extern s32 func_00163350(Vec_00163880 *, Vec_00163880 *, Vec_00163880 *);
extern void func_00275300(s32, Cam_00163880 **);
extern s32 D_002D9D4C;
extern s32 D_002D9D50;
extern s32 D_00301C30;
extern s32 D_00301C34;
extern f32 D_00301C38;
extern Vec_00163880 D_003020A0;
extern s32 D_003020B0;
extern s32 D_0031B3C8;
extern s32 D_0031B3CC;
extern s32 D_00327A88;

static inline void copy_00163880(Vec_00163880 *d, Vec_00163880 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00163880(void)
{
    Vec_00163880 start;
    Vec_00163880 end;
    Cam_00163880 *cam;
    s32 old1;
    s32 old0;

    func_00163070();
    old1 = D_002D9D50;
    old0 = D_002D9D4C;
    D_002D9D4C = D_0031B3C8;
    D_002D9D50 = D_0031B3CC;
    func_00275300(D_00327A88, &cam);
    if (D_003020B0) {
        copy_00163880(&start, &cam->pos);
        copy_00163880(&end, &cam->pos);
        start.y += 10000.0f;
        D_00301C34 = func_00163350(&start, &end, 0);
        if (D_00301C30 && !D_00301C34) {
            D_00301C34 = 1;
            D_00301C38 = 10000.0f;
        }
        D_003020B0 = 0;
    } else if (func_00163350(&D_003020A0, &cam->pos, 0)) {
        if (cam->pos.y < D_003020A0.y)
            D_00301C34 = 1;
        else
            D_00301C34 = 0;
    }
    if (D_00301C34) {
        copy_00163880(&start, &cam->pos);
        copy_00163880(&end, &cam->pos);
        start.y += 10000.0f;
        if (func_00163350(&start, &end, &end)) {
            if (cam->pos.y < end.y)
                D_00301C38 = end.y - cam->pos.y;
        } else {
            D_00301C38 = 10000.0f;
        }
    } else {
        D_00301C38 = 0.0f;
    }
    D_002D9D4C = old0;
    D_002D9D50 = old1;
    func_00163248();
}
