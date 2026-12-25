#include "common.h"

void func_001D6528(void) {
    extern void func_0023DE48(const char *, const char *);
    extern int func_0023FCD0(const char *);
    extern void func_0023DE28(int, int);

    func_0023DE48("CtoMineA", "CSplitToOnce");
    func_0023DE48("CtoMineA", "Mine");
    func_0023DE28(func_0023FCD0("CtoMineA"), func_0023FCD0("Center"));
    func_0023DE28(func_0023FCD0("CtoMineA"), func_0023FCD0("CtoWestA"));
    func_0023DE28(func_0023FCD0("CtoMineA"), func_0023FCD0("CtoWestB"));
    func_0023DE28(func_0023FCD0("MineOff01"), func_0023FCD0("Center"));
    func_0023DE28(func_0023FCD0("MineOff01"), func_0023FCD0("CtoWestA"));
    func_0023DE28(func_0023FCD0("MineOff01"), func_0023FCD0("CtoWestB"));
    func_0023DE28(func_0023FCD0("MineOff01"), func_0023FCD0("CSplitA"));
    func_0023DE28(func_0023FCD0("MineOff02"), func_0023FCD0("Center"));
    func_0023DE28(func_0023FCD0("MineOff02"), func_0023FCD0("CtoWestA"));
    func_0023DE28(func_0023FCD0("MineOff02"), func_0023FCD0("CtoWestB"));
    func_0023DE28(func_0023FCD0("MineOff02"), func_0023FCD0("CSplitA"));
}
