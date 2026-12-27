#include "common.h"

typedef struct { f32 x, y, z; } V3_210B68;
typedef struct {
    void *obj;
    char pad4[0x90];
    V3_210B68 pos;
    int kind;
    char padA4[0xC];
    V3_210B68 target;
    int padBC;
    V3_210B68 dir;
    int padCC;
    f32 speed;
    int active;
    char padD8[8];
    int half;
    char padE4[0x20];
    s8 state;
    u8 timer;
    char pad106[0xA];
} Mover_210B68;
extern Mover_210B68 D_0032F060[3];
extern char D_002F39E0[];
void func_001D2CB0(int);
void func_00275280(void *, f32 (*)[4]);
void func_0028C3D0(f32 *, V3_210B68 *, f32);
void func_0028BA78(f32 *, f32 *);
void func_00274ED8(void *, f32 (*)[4], int);
f32 func_0028BCB0(f32 *, V3_210B68 *);
int func_00212B00(Mover_210B68 *, const char *, f32, f32, int, f32);
void func_0028BC30(f32 *, f32 *, V3_210B68 *);
f32 func_0028BF80(f32 *);

void func_00210B68(void)
{
    int i;
    int hit = 0;
    f32 speed;
    f32 dist;
    f32 step[4];
    f32 mtx[4][4];

    func_001D2CB0(1);
    for (i = 0; i < 3; i++) {
        Mover_210B68 *m = &D_0032F060[i];
        if (m->active) {
            switch (m->state) {
            case 0: {
                int t = m->timer;
                if (t)
                    t--, m->timer = t;
                else {
                    t = 1;
                    m->state = t;
                }
                break;
            }
            case 1:
                speed = m->speed;
                if (m->half)
                    speed *= 0.5f;
                func_00275280(m->obj, mtx);
                func_0028C3D0(step, &m->dir, speed);
                func_0028BA78(mtx[3], step);
                func_00274ED8(m->obj, mtx, 0);
                dist = func_0028BCB0(mtx[3], &m->pos);
                switch (m->kind) {
                case 0:
                    hit = func_00212B00(m, D_002F39E0, dist, 25.0f, 1, 0.2f);
                    break;
                case 1:
                    hit = func_00212B00(m, D_002F39E0, dist, 25.0f, 1, 0.2f);
                    break;
                }
                if (hit) {
                    V3_210B68 *p = &m->pos;
                    m->pos.x = mtx[3][0];
                    p->y = mtx[3][1];
                    p->z = mtx[3][2];
                }
                func_0028BC30(step, mtx[3], &m->target);
                if (func_0028BF80(step) > 2400.0f)
                    m->active = 0;
                break;
            }
        }
    }
}
