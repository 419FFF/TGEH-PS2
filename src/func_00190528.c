#include "common.h"

typedef struct { f32 x, y, z; } Vec190;
typedef struct { Vec190 pos; u8 r, g, b, a; u8 pad10[0x10]; f32 width; f32 height; u8 pad28[8]; } Vtx190;
typedef struct { u8 pad0[0x14C]; Vtx190 *verts; } Obj190;
typedef struct { Vec190 vel; f32 startSize; f32 endSize; u8 pad14[0x18]; } Spark190;
typedef struct { Obj190 *head; Obj190 *tail; Spark190 sparks[16]; f32 time; f32 speed; } Burst190;
typedef struct { u8 pad0[0xE0]; s32 list; } Model190;
extern s32 D_0031BF64;
Model190 *func_0023F970(Obj190 *);
void func_00274298(s32, Obj190 *);
void func_00274660(s32, Obj190 *, s32);

void func_00190528(void) {
    Burst190 *burst = (Burst190 *)D_0030E038;
    s32 i;
    s32 j;
    f32 fade;
    f32 blend;
    f32 d;

    for (i = 0; i < 2; i++, burst++) {
        if (burst->time != 0.0f) {
            f32 t = burst->time - 1.0f;
            Spark190 *spark = burst->sparks;
            Vtx190 *head = burst->head->verts;
            Vtx190 *tail = burst->tail->verts;

            if (t <= 1.0f) {
                fade = 1.0f - t;
                fade *= fade;
                fade = 1.0f - fade;
                if (fade > 1.0f) fade = 1.0f;
            } else {
                fade = (t - 1.0f) + 1.0f;
            }

            for (j = 0; j < 16; j++, head++, spark++, tail++) {
                f32 size;

                head->pos.x += spark->vel.x;
                head->pos.y += spark->vel.y;
                head->pos.z += spark->vel.z;
                size = spark->startSize * (1.0f - t) + spark->endSize * t;
                head->width = size;
                head->height = size;
                if (fade < 0.4f) {
                    blend = fade / 0.4f;
                    head->r = (u8)((1.0f - blend) * 55.0f);
                    head->g = (u8)((1.0f - blend) * 155.0f + blend * 100.0f);
                    head->b = (u8)((1.0f - blend) * 255.0f + blend * 200.0f);
                } else {
                    spark->vel.x *= 0.9f;
                    spark->vel.y *= 0.9f;
                    spark->vel.z *= 0.9f;
                    if (fade <= 1.0f) {
                        f32 f = fade - 0.4f;

                        blend = 1.0f - f / 0.6f;
                        head->r = 0;
                        head->g = (u8)(blend * 100.0f);
                        head->b = (u8)(blend * 200.0f);
                        d = f * f;
                        tail->a = (u8)(d * 155.0f);
                    } else {
                        d = fade - 1.0f;
                        if (d < 0.6f) {
                            d = 0.6f - d;
                            d *= d;
                            tail->a = (u8)(d * 155.0f);
                        } else {
                            tail->a = 0;
                        }
                    }
                }
                tail->pos.x = head->pos.x - spark->vel.x;
                tail->pos.y = head->pos.y - spark->vel.y;
                tail->pos.z = head->pos.z - spark->vel.z;
                tail->width = size;
                tail->height = size;
            }

            if (t >= 2.0f) {
                Obj190 *obj = burst->head;
                Model190 *m;

                burst->time = 0.0f;
                m = func_0023F970(obj);
                func_00274298(m->list, obj);
                func_00274660(D_0031BF64, obj, 8);
                obj = burst->tail;
                func_00274298(m->list, obj);
                func_00274660(D_0031BF64, obj, 8);
            } else {
                burst->time += burst->speed;
            }
        }
    }
}
