#include "common.h"

typedef struct Node Node;
struct Node { char pad[0x2C]; Node *unk2C; };

void func_001F6348(void) {
    void func_001F33F0(void);
    void func_0015EC50(int);
    Node *func_001C8008(char *);
    void func_00275280(Node *, float *);
    void func_00254048(int, Node *, Node *);
    void func_001C90B8(Node *);
    void func_00274ED8(Node *, float *, int);
    void func_002751D8(Node *);
    void func_00274298(Node *, Node *);
    void func_00274660(Node *, Node *, int);
    void func_001F33C0(void);
    void func_0016DBB8(char *);
    void func_001F14E0(void);
    extern int D_002DAED4[];
    extern int D_00328C30[];
    extern int D_00339114[];
    extern float D_00328C20[];
    extern char D_002F2098[], D_002F20A8[], D_002F20B0[], D_002F20C0[];
    float m[16];
    Node *door;
    Node *dummy;
    Node *p;

    func_001F33F0();
    D_002DAED4[0] = 0;
    if (D_00328C30[0] == 0) {
        func_0015EC50(0xC);
        func_00275280(func_001C8008(D_002F2098)->unk2C, m);
        D_00328C20[0] = m[12];
        D_00328C20[1] = m[13];
        D_00328C20[2] = m[14];
        D_00328C20[3] = m[15];
        door = func_001C8008(D_002F20A8);
        func_00254048(D_00339114[0], door, door);
        func_001C90B8(door);
        dummy = func_001C8008(D_002F20B0);
        func_00275280(dummy->unk2C, m);
        func_00274ED8((*(Node **)&D_0031BEB4)->unk2C, m, 0);
        func_002751D8((*(Node **)&D_0031BEB4)->unk2C);
        p = (*(Node **)&D_0031BEB4)->unk2C;
        func_00274298(p, *(Node **)p->unk2C);
        func_00274660(*(Node **)dummy->unk2C->unk2C, (*(Node **)&D_0031BEB4)->unk2C, 8);
        D_00328C30[0] = 1;
        func_001F33C0();
        func_0016DBB8(D_002F20C0);
        func_001F14E0();
    }
}
