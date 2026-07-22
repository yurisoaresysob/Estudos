#include <stdio.h>

int mdc(int* a, int* b);

int mdc_mult(int a, int b, int c) {
    int* ptrA;
    int* ptrB;
    int x;

    *ptrA = a;
    *ptrB = b;

    for (int i = 0 ; i < 2 ; i++) {
        x = mdc(ptrA, ptrB);
        ptrA = &x;
        ptrB++;

    }
}

int mdc(int* a, int* b) {
    if (*b == 0)
        return *a;
    return mdc(b, *a % *b);
}

int main() {
    int x;

    x = mdc(10, 15, 20);

    printf("MDC é %d\n", x);
}