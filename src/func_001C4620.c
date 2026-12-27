#include "common.h"

typedef struct {
    char pad0[0x10];
    u16 flags;
    char pad12[0x1A];
    struct { char pad[0x20]; u16 flags20; } *node;
    char pad30[4];
    f32 radius;
    char pad38[0x60];
    void *model;
} Obj4620;
typedef struct Link4620 { struct Link4620 *next; s32 pad; Obj4620 *obj; } Link4620;
typedef struct {
    char pad0[0xE4];
    u32 count;
    struct { char *sector; s32 pad; } entries[1];
} World4620;
extern s32 D_0031C03C;
extern Obj4620 *D_0031C040[];
extern void *D_00327A88;
extern World4620 *D_00338B10;
void func_00275300(void *, char **);
void func_002756A8(void *, s32);
void func_0028BBF8(f32 *, char *, char *);
void func_0028C1C8(f32 *, f32 *);
f32 func_0028BE78(f32 *, char *);
f32 func_0028BF30(f32 *);
f32 func_0028C000(f32 *);

void func_001C4620(void) {
    f32 delta[4];
    f32 dir[4];
    char *camera;
    char *matrix;
    u32 i;
    Link4620 *link;
    Obj4620 *obj;
    f32 size;
    f32 dist;

    D_0031C03C = 0;
    func_00275300(D_00327A88, &camera);
    for (i = 0; i < D_00338B10->count; i++) {
        for (link = *(Link4620 **)(D_00338B10->entries[i].sector + 0x2A4); link != 0; link = link->next) {
            obj = link->obj;
            if (obj->model == 0)
                continue;
            obj->flags &= ~0x10;
            obj->flags &= ~0x20;
            if ((obj->node->flags20 & 1) || (obj->flags & 0x1080))
                continue;
            func_00275300(obj->node, &matrix);
            func_0028BBF8(delta, matrix + 0x30, camera + 0x30);
            func_0028C1C8(dir, delta);
            if (func_0028BE78(delta, camera + 0x20) > 0.5f) {
                size = obj->radius / func_0028BF30(delta);
                if (func_0028C000(delta) >= 9000000.0f)
                    obj->flags |= 0x20;
                if (size * 480.0f > 5.0f)
                    continue;
            } else {
                dist = func_0028C000(delta);
                if (dist >= 250000.0f)
                    obj->flags |= 0x20;
                if (dist < 2250000.0f)
                    continue;
            }
            func_002756A8(obj->node, 0);
            D_0031C040[D_0031C03C++] = obj;
            obj->flags |= 0x10;
        }
    }
}
