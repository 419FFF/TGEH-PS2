#include "common.h"

typedef struct { int id; int on; char pad8[0x18]; int fade; char pad24[8]; } Emitter;
typedef struct {
    int state;
    char pad4[0x22C];
    Emitter em[25];
    char pad67C[0xE0];
    int id;
    int flag;
    char pad764[4];
} Snd;
extern Snd D_0032A190;
extern char D_002F3300[];
void func_00200BD8(int, int);
void func_001C90B8(int);
void func_00200610(int, char *);

void func_00202238(int id)
{
    Emitter *p;
    int i;

    if (D_0032A190.state == 1) {
        if (id == D_0032A190.id) {
            func_00200BD8(id, 0x32);
            func_001C90B8(D_0032A190.id);
            D_0032A190.flag = 0;
            func_00200610(D_0032A190.id, D_002F3300);
            return;
        }
        p = D_0032A190.em;
        for (i = 0; i < 25; i++, p++) {
            if (p->on && id == p->id) {
                func_00200BD8(id, p->fade);
                func_001C90B8(p->id);
                p->on = 0;
                func_00200610(p->id, D_002F3300);
            }
        }
    }
}
