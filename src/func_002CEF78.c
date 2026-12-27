#include "common.h"

typedef struct { char p[0xC]; volatile unsigned char *tx; } Port2CE;
typedef struct { int sock; volatile int wlen; volatile int rlen; volatile int busy; unsigned char *wptr; unsigned char *buf; Port2CE *port; } Tty2CE;
extern char D_002FD3C0[], D_002FD3E8[], D_002FD400[], D_002FD418[];
void func_002CEF30(Port2CE *);
void func_002CFC28(char *, ...);
int func_002D2570(int, void *, int);
int func_002D25A8(int, void *, int);

void func_002CEF78(int op, int len, Tty2CE *t)
{
    int pos;
    unsigned short *hdr;

    switch (op) {
    case 1:
    case 2:
        if (len) {
            if ((unsigned int)(t->rlen + len) >= 0x141)
                func_002CFC28(D_002FD3C0);
            pos = t->rlen;
            len = func_002D2570(t->sock, t->buf + pos, (unsigned short)len);
            if (len < 0)
                func_002CFC28(D_002FD3E8);
            t->rlen += len;
        } else {
            hdr = (unsigned short *)t->buf;
            for (len = 0xC; len < *hdr; len++) {
                *t->port->tx = t->buf[len];
                func_002CEF30(t->port);
            }
            t->rlen = 0;
        }
        break;
    case 3: {
        int sent = func_002D25A8(t->sock, t->wptr, (unsigned short)t->wlen);
        if (sent < 0) {
            func_002CFC28(D_002FD400, sent);
            t->busy = 0;
        } else {
            t->wptr += sent;
            t->wlen -= sent;
        }
        break;
    }
    case 4:
        if (t->wlen)
            func_002CFC28(D_002FD418, t->wlen);
        t->busy = 0;
        break;
    }
}
