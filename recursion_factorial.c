#include <stdio.h>

__int128 factorial(__int128 n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

void printNumber(__int128 n)
{
    if (n >= 10)
        printNumber(n / 10);

    printf("%d", (int)(n % 10));
}

int main()
{
    __int128 n = 26;

    __int128 result = factorial(n);

    printNumber(result);

    return 0;
}