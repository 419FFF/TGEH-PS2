#include "common.h"

typedef struct { f32 x, y, z, w; } V14CC48;
typedef struct { char pad[0x2C]; s32 x2C; char pad2[0xB8]; f32 pos[3]; } O14CC48;
void func_00275300(s32, void **);
void func_0028D7F8(void *, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028C0A0(void *);
void func_00143E10(f32, f32);
static inline void set14CC48(V14CC48 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}
void func_0014CC48(O14CC48 *o, void *target) {
    V14CC48 pos;
    V14CC48 dir;
    void *m;
    func_00275300(o->x2C, &m);
    set14CC48(&pos, o->pos);
    func_0028D7F8(&pos, m);
    func_0028BBF8(&dir, target, &pos);
    dir.y = 0.0f;
    func_0028C0A0(&dir);
    func_00143E10(dir.x, dir.z);
}
