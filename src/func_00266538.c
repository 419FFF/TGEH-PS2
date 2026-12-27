#include "common.h"

typedef struct Node266538 {
    struct Node266538 *next;
    int pad4;
    void *data;
} Node266538;

int func_00266080(void *);
float func_002661A0(void *, void *);
void *func_00266200(void *, void *);
void *func_00266320(void *, void *);
void func_0026CE08(void *, void *, void *);
void func_0026CE30(void *);
void *func_0026DD50(int, int, int);
void func_0026E310(void *);
extern float D_002F978C[];

int func_00266538(Node266538 **list, void *arg)
{
    int count = 0;

    if (*list != 0) {
        do { } while (0);
loop:
        {
        Node266538 *head = *list;
        Node266538 *best = 0;
        Node266538 *p;
        void *a = head->data;
        void *result;
        float bestDist;

        func_0026CE30(head);
        func_0026E310(head);
        bestDist = D_002F978C[0];
        for (p = *list; p != 0; p = p->next) {
            float d = func_002661A0(a, p->data);
            if (d < bestDist) {
                bestDist = d;
                best = p;
            }
        }
        if (best != 0) {
            void *b = best->data;
            func_0026CE30(best);
            func_0026E310(best);
            if (func_00266080(a) && func_00266080(b) &&
                *(unsigned short *)((char *)a + 0x68) + *(unsigned short *)((char *)b + 0x68) <= 0x20) {
                result = func_00266200(a, b);
            } else {
                result = func_00266320(a, b);
            }
        } else {
            result = a;
        }
        func_0026CE08(arg, func_0026DD50(0xc, 1, 1), result);
        count++;
        }
        if (*list != 0)
            goto loop;
    }
    return count;
}
