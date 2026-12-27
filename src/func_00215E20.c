#include "common.h"

typedef struct { s32 pos; s32 next; s32 state; s32 unkC; s32 count; } Faller_215E20;
typedef struct { u8 pad[0xDCEC]; Faller_215E20 fallers[150]; } World_215E20;
extern World_215E20 *D_003324D0;
extern char D_002F4070[];
s32 *func_00216B48(Faller_215E20 *, s32 *, s32, s32);
s32 func_00217EC8(s32 *);
s32 func_00217F18(s32 *);
s32 func_00217B78(void *);
s32 func_00216ED0(Faller_215E20 *);
s32 func_00218660(s32 *);
s32 func_002186D8(char *);
s32 func_00217330(Faller_215E20 *, s32 *, s32);
void func_002160C0(Faller_215E20 *);

void func_00215E20(void) {
    World_215E20 *g = D_003324D0;
    u32 i;
    s32 t;

    for (i = 0; i < 150; i++) {
        Faller_215E20 *f = &g->fallers[i];
        if (++f->count >= 2) {
            f->count = 0;
            t = f->state;
            switch (t) {
            case 0:
            case 1:
                break;
            case 2: {
                s32 *below = func_00216B48(f, &f->next, 0, 1);
                if (func_00217EC8(below)) {
                    f->state = 3;
                } else if ((t = *below) == 1) {
                    s32 *left = func_00216B48(f, &f->next, -1, 0);
                    s32 *leftBelow = func_00216B48(f, &f->next, -1, 1);
                    s32 *right = func_00216B48(f, &f->next, 1, 0);
                    s32 *rightBelow = func_00216B48(f, &f->next, 1, 1);
                    if (func_00217EC8(left) && func_00217EC8(leftBelow))
                        f->state = 4;
                    else if (func_00217EC8(right) && func_00217EC8(rightBelow))
                        f->state = 5;
                }
                break;
            }
            case 3: {
                s32 *below = func_00216B48(f, &f->next, 0, 1);
                s32 falling = 1;
                if (below[1] != 0x14 && !func_00217F18(below)) {
                    t = below[0];
                    switch (t) {
                    case 0:
                        break;
                    case 3:
                        falling = 0;
                        func_002186D8(D_002F4070);
                        func_00216ED0(f);
                        break;
                    case 2:
                        falling = 0;
                        func_00218660(&f->next);
                        func_00217B78(&f->next);
                        func_00216ED0(f);
                        break;
                    case 1:
                        falling = 0;
                        func_00217B78(f);
                        func_00216ED0(f);
                        break;
                    }
                } else {
                    falling = 0;
                    func_00217B78(f);
                    func_00216ED0(f);
                }
                if (falling) {
                    func_00217330(f, &f->next, 1);
                    f->pos = f->next;
                }
                break;
            }
            case 4:
            case 5:
                func_002160C0(f);
                break;
            }
        }
    }
}
