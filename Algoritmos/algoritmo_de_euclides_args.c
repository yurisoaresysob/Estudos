#include <stdio.h>

int mdc(int* a, int* b);

int mdc_mult(int a, int b, int c) {
    int* ptrA;
    int* ptrB;
    int x;

    *ptrA = a;
    *ptrB = b;

    printf("DEBUG: mdc_mult-> Variáveis declaradas e ponteiros criados\n");

    for (int i = 0 ; i < 2 ; i++) {
        printf("DEBUG: Iteração %d\n", i);

        x = mdc(ptrA, ptrB);
        ptrA = &x;
        ptrB++;

    }
}

int mdc(int* a, int* b) {
    int r;

    if (*b == 0)
        return *a;

    r = *a % *b;

    return mdc(b, &r);
}

int main() {
    int x;

    x = mdc_mult(10, 15, 20);

    printf("MDC é %d\n", x);
}