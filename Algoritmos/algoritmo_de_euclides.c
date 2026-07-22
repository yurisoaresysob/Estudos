#include <stdio.h>

int mdc(int a, int b) {
    if (b == 0)
        return a;

    return mdc(b, a % b);
}

int main()
{
    int a = 10;
    int b = 15;
    int x;

    x = mdc(a, b);

    printf("MDC: %d\n", x);

    return 0;
}