#include "common.h"

int func_00143170(char* self, void* pos, int flag)
{
    int xy[2];
    int max;
    unsigned char* cells;

    if (*(int*)(self + 0x608) && flag) {
        func_001415B0(self, pos);
        func_001414B0(self, 0, 0);
    }
    func_00251D88(self + 4, pos, xy);
    if (xy[0] < 0 || xy[0] > (max = *(int*)(self + 0xC) - 1) || xy[1] < 0 || xy[1] > max) {
        return 0;
    }
    cells = *(unsigned char**)(*(char**)(self + 0x28) + 4);
    return (cells[(*(int*)(self + 0xC) * xy[1] + xy[0]) * 4 + 2] & 0x50) == 0x50;
}
