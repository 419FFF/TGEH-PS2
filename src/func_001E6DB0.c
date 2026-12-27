#include "common.h"

extern char *D_002DAD8C;
extern s32 D_002DAD7C;
extern char D_002F0D70[], D_002F0D80[], D_002F0D90[], D_002F0DA0[], D_002F0DB0[], D_002F0DC0[], D_002F0DD0[], D_002F0DD8[], D_002F0DE8[], D_002F0DF8[], D_002F0E00[], D_002F0E10[], D_002F0E18[], D_002F0E20[], D_002F0E28[], D_002F0E30[], D_002F0E38[], D_002F0E40[], D_002F0E50[], D_002F0E60[], D_002F0E70[], D_002F0E78[];
s32 func_001E8CB0(s32);
void func_001E8C98(s32, s32);
#define F(n) void func_##n(void)
F(001EBDF8); F(001EBFA8); F(001E9A70); F(001EC818); F(001EC810); F(001EBF80); F(002002D8); F(001FC878); F(001FE630); F(001F9C98); F(00200340); F(001FF640); F(001FF7C8); F(00200378); F(00221360); F(002215B8); F(002214D0); F(00221CD0); F(00208E10); F(00209078); F(00208B50); F(002085D8); F(00208260); F(00205918); F(00212900); F(0020FDD8); F(0020FB68); F(002104F8); F(00212908); F(002128A8); F(00215C68); F(00213A88); F(00213548); F(002140A0); F(00215C70); F(00215C78); F(00215C80); F(002190F8); F(00217FC8); F(00215CA8); F(00215DF0); F(002187B0); F(00219100); F(0021F708); F(0021E6E8); F(0021C9F0); F(0021CAC0); F(0021F2D0); F(0021F710); F(0021C878); F(0021BAF0); F(00219688); F(00219828); F(0021C1C0); F(0021C890); F(002005F0); F(00200388); F(00200608); F(00223B18); F(00223A08); F(002226D0); F(00222860); F(00223AF0); F(00223CC0); F(00225100); F(002287E8); F(00228F00); F(00228FB8); F(00228A70); F(002275C0); F(002290A0); F(001EEC98); F(001EF318); F(001EEAD0); F(001EF738); F(001EF918); F(001EF920); F(001F3C50); F(001F6348); F(001F4A48); F(001F6490); F(001F58D0); F(001F67F8); F(001F6818); F(0022DE20); F(0022E500); F(0022E448); F(0022E4E0); F(0022E740); F(00229118); F(00229520); F(0022AF90); F(0022BE50); F(0022BE90); F(001F6B50); F(001F6888); F(001F6F68); F(001F6A88); F(001F8680); F(001F84E0); F(002040B0); F(00202EE8); F(00203FF8); F(002040B8); F(002040A8); F(00202318); F(00201D60); F(00202020); F(00202320); F(00202110); F(001F1408); F(001F0258); F(001F0F70); F(001F12B8); F(001F14D0); F(001F1318); F(0022CFE0); F(0022C3E8); F(0022CC40); F(0022CFB0); F(0022CFD8); F(0022CFE8); F(0021F980); F(00220130); F(00220078); F(00220800);
void func_00202328(s32);
void func_00200750(s32);

void func_001E6DB0(s32 level, s32 ev) {
    s32 e0 = ev == 0;
    s32 e1 = ev == 1;
    s32 e2 = ev == 2;
    s32 e3 = ev == 3;
    s32 e4 = ev == 4;
    s32 e5 = ev == 5;
    s32 e6 = ev == 6;
    s32 e7 = ev == 7;
    s32 e9 = ev == 9;
    s32 eA = ev == 10;
    s32 eB = ev == 11;
    s32 eC = ev == 12;

    if (e1) {
        if (func_001E8CB0(level)) e1 = 0;
    }
    if (e5) {
        if (!func_001E8CB0(level)) e5 = 0;
    }

    switch (level) {
    case 0:
        break;
    case 14:
        if (e7) D_002DAD8C = D_002F0D70;
        else if (e0) func_001EBDF8();
        else if (e1) func_001EBFA8();
        else if (e2) func_001E9A70();
        else if (e5) func_001EC818();
        else if (e3) func_001EC810();
        else if (eB) func_001EBF80();
        break;
    case 2:
        if (e7) D_002DAD8C = D_002F0D80;
        else if (e0) func_002002D8();
        else if (e1) func_001FC878();
        else if (e2) func_001FE630();
        else if (e5) func_001F9C98();
        else if (e6) func_00200340();
        else if (e4) func_001FF640();
        else if (e3) func_001FF7C8();
        else if (eB) func_00200378();
        break;
    case 21:
        if (e7) D_002DAD8C = D_002F0D90;
        else if (e0) func_00221360();
        else if (e2) func_002215B8();
        else if (e6) func_002214D0();
        else if (e3) func_00221CD0();
        break;
    case 7:
        if (e7) D_002DAD8C = D_002F0DA0;
        else if (e0) func_00208E10();
        else if (e6) func_00209078();
        else if (e1) func_00208B50();
        else if (e2) func_002085D8();
        else if (e5) func_00208260();
        else if (e3) func_00205918();
        break;
    case 3:
        if (e7) D_002DAD8C = D_002F0DB0;
        else if (e0) func_00212900();
        else if (e1) func_0020FDD8();
        else if (e2) func_0020FB68();
        else if (e5) func_002104F8();
        else if (e6) func_00212908();
        else if (e9 || eA) func_002128A8();
        break;
    case 13:
        if (e7) D_002DAD8C = D_002F0DC0;
        else if (e0) func_00215C68();
        else if (e1) func_00213A88();
        else if (e2) func_00213548();
        else if (e5) func_002140A0();
        else if (e6) func_00215C70();
        else if (e3) func_00215C78();
        else if (eB) func_00215C80();
        break;
    case 6:
        if (e7) D_002DAD8C = D_002F0DD0;
        else if (e0) func_002190F8();
        else if (e1) func_00217FC8();
        else if (e2) func_00215CA8();
        else if (e3) func_00215DF0();
        else if (e5) func_002187B0();
        else if (e6) func_00219100();
        break;
    case 1:
        if (e7) D_002DAD8C = D_002F0DD8;
        else if (e0) func_0021F708();
        else if (e1) func_0021E6E8();
        else if (e2) func_0021C9F0();
        else if (e3) func_0021CAC0();
        else if (e5) func_0021F2D0();
        else if (e6) func_0021F710();
        break;
    case 10:
        if (e7) D_002DAD8C = D_002F0DE8;
        else if (e0) func_0021C878();
        else if (e1) func_0021BAF0();
        else if (e2) func_00219688();
        else if (e3) func_00219828();
        else if (e5) func_0021C1C0();
        else if (e6) func_0021C890();
        break;
    case 19:
        if (e7) D_002DAD8C = D_002F0DF8;
        else if (e0) func_002005F0();
        else if (e2) func_00200388();
        else if (e6) func_00200608();
        break;
    case 17:
        if (e7) D_002DAD8C = D_002F0E00;
        else if (e0) func_00223B18();
        else if (e1) func_00223A08();
        else if (e2) func_002226D0();
        else if (e4) func_00222860();
        else if (e5) func_00223AF0();
        else if (e6) func_00223CC0();
        break;
    case 5:
        if (e7) D_002DAD8C = D_002F0E10;
        else if (e0) func_00225100();
        else if (e1) func_002287E8();
        else if (e2) func_00228F00();
        else if (e3) func_00228FB8();
        else if (e5) func_00228A70();
        else if (e6) func_002275C0();
        else if (eB) func_002290A0();
        break;
    case 16:
        if (e7) D_002DAD8C = D_002F0E18;
        else if (e0) func_001EEC98();
        else if (e1) func_001EF318();
        else if (e2) func_001EEAD0();
        else if (e5) func_001EF738();
        else if (e6) func_001EF918();
        else if (e3) func_001EF920();
        break;
    case 9:
        if (e7) D_002DAD8C = D_002F0E20;
        else if (e0) func_001F3C50();
        else if (e1) func_001F6348();
        else if (e2) func_001F4A48();
        else if (e5) func_001F6490();
        else if (e6) func_001F58D0();
        else if (e4) func_001F67F8();
        else if (e3) func_001F6818();
        break;
    case 18:
        if (e7) D_002DAD8C = D_002F0E28;
        else if (e0) func_0022DE20();
        else if (eC) func_0022E500();
        else if (e2) func_0022E448();
        else if (e6) func_0022E4E0();
        else if (e3) func_0022E740();
        break;
    case 12:
        if (e7) D_002DAD8C = D_002F0E30;
        else if (e0) func_00229118();
        else if (e1) func_00229520();
        else if (e2) func_0022AF90();
        else if (e5) func_0022BE50();
        else if (e3) func_0022BE90();
        break;
    case 4:
        if (e7) D_002DAD8C = D_002F0E38;
        else if (e0) func_001F6B50();
        else if (e1) func_001F6888();
        else if (e2) func_001F6F68();
        else if (e5) func_001F6A88();
        else if (e6) func_001F8680();
        else if (e3) func_001F84E0();
        break;
    case 15:
        if (e7) D_002DAD8C = D_002F0E40;
        else if (e0) func_002040B0();
        else if (e1) func_00202328(D_002DAD7C);
        else if (e2) func_00202EE8();
        else if (e5) func_00203FF8();
        else if (e6) func_002040B8();
        else if (e3) func_002040A8();
        break;
    case 8:
        if (e7) D_002DAD8C = D_002F0E50;
        else if (e0) func_00202318();
        else if (e1) func_00200750(D_002DAD7C);
        else if (e2) func_00201D60();
        else if (e5) func_00202020();
        else if (e6) func_00202320();
        else if (e3) func_00202110();
        break;
    case 11:
        if (e7) D_002DAD8C = D_002F0E60;
        else if (e0) func_001F1408();
        else if (e1) func_001F0258();
        else if (e2) func_001F0F70();
        else if (e5) func_001F12B8();
        else if (e6) func_001F14D0();
        else if (e3) func_001F1318();
        break;
    case 22:
        if (e7) D_002DAD8C = D_002F0E70;
        else if (e0) func_0022CFE0();
        else if (e1) func_0022C3E8();
        else if (e2) func_0022CC40();
        else if (e5) func_0022CFB0();
        else if (e3) func_0022CFD8();
        else if (e6) func_0022CFE8();
        break;
    case 20:
        if (e7) D_002DAD8C = D_002F0E78;
        else if (e0) func_0021F980();
        else if (e2) func_00220130();
        else if (e6) func_00220078();
        else if (e3) func_00220800();
        break;
    }

    if (e1) func_001E8C98(level, 1);
    if (e5) func_001E8C98(level, 0);
}
