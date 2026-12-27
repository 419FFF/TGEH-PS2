#include "common.h"

typedef struct { float x, y, z, w; } Vec4f;
typedef struct {
    char pad0[0x13];
    unsigned char type;
    char pad14[0x2c - 0x14];
    int **unk2C;
} Object;
typedef struct Entry {
    struct Entry *next;
    int unk4;
    Object *object;
} Entry;
typedef struct {
    int state;
    char pad4[0x1d0 - 4];
    int unk1D0;
    char pad1D4[0x23c - 0x1d4];
    int unk23C;
    char pad240[0x440 - 0x240];
    char unk440[0x40];
    Object *unk480;
    int unk484;
    int unk488;
} Self;
typedef struct { char pad0[0x10]; short pressed; char pad12[6]; } Input;
typedef struct { char pad0[0x10]; Input *inputs; } Pad;
typedef struct { char pad0[0x2bc]; Entry *list; } World;
extern int D_003279E4;
extern Pad *D_0031BEC4;
extern Object *D_0031BEB8;
extern Object *D_0031BEBC;
extern Object *D_0031BEC0;
extern World *D_00338B10;
extern char D_002E62A8[], D_002E62B8[], D_002E62C8[];
int func_001CA358(void);
void func_00275300(int **, char **);
float func_0028BE18(char *, char *);
Object **func_001C8248(Object *, char *, int);
Object *func_001C8008(void *);
void func_00275280(int **, char *);
int func_00275660(int **, char *, int);
void *func_002490E0(int, int, Vec4f *, unsigned char, float);
void func_002756A8(int, int);
int func_001382E0(Object *, Self *, Object *);
static inline void VecSet(Vec4f *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }

int func_00122D38(Object *object, Self *self, int gait)
{
    if (gait == 0 && D_0031BEC4->inputs[D_003279E4].pressed) {
        if (object == D_0031BEB8 && (func_001CA358() & 2)) {
            Vec4f offset;
            char *mine;
            char *other;
            Entry *entry;

            func_00275300(object->unk2C, &mine);
            for (entry = D_00338B10->list; entry != 0; entry = entry->next) {
                Object *target = entry->object;
                if (target->type == 0x2d) {
                    func_00275300(target->unk2C, &other);
                    if (func_0028BE18(other + 0x30, mine + 0x30) < 4900.0f) {
                        Object *marker;
                        self->unk480 = target;
                        marker = func_001C8008(*func_001C8248(target, D_002E62A8, 0));
                        func_00275280(marker->unk2C, self->unk440);
                        self->unk484 = *(int *)object->unk2C[0xb];
                        if (marker->type != 4)
                            self->unk488 = *(int *)marker->unk2C[0xb];
                        self->state = 0x32;
                        VecSet(&offset, 0.0f, -60.0f, 0.0f);
                        func_002490E0(func_00275660(target->unk2C, D_002E62B8, 0x18), 0, &offset, 0, -offset.y / 75.0f);
                        func_002756A8(self->unk23C, 0);
                        return 1;
                    }
                } else {
                    self->state = 0x34;
                    func_002756A8(self->unk23C, 0);
                }
            }
        }
        if (object == D_0031BEBC && (func_001CA358() & 1)) {
            Object *t = func_001C8008(D_002E62C8);
            if ((*(unsigned short *)((char *)t->unk2C + 0x20) & 1) && func_001382E0(object, self, t)) {
                self->state = 0x39;
                func_002756A8(self->unk23C, 0);
                self->unk1D0 = 0;
            }
        }
    }
    if (D_0031BEC4->inputs[D_003279E4].pressed && (func_001CA358() & 4) && object == D_0031BEC0) {
        self->state = 0x40;
        func_002756A8(self->unk23C, 0);
        self->unk1D0 = 0;
    }
    return 0;
}
