#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n = 0;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n > 10000)
    {
        printf("NG");
        return 0;
    }

    if (n < 2)
    {
        printf("0");
        return 0;
    }

    int prime_count = 0;
    for (int value = 2; value <= n; value++)
    {
        if (is_prime(value))
        {
            prime_count++;
        }
    }

    printf("%d", prime_count);
    return 0;
}

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }
    if (x == 2)
    {
        return 1;
    }
    if (x % 2 == 0)
    {
        return 0;
    }

    for (int divisor = 3; divisor * divisor <= x; divisor += 2)
    {
        if (x % divisor == 0)
        {
            return 0;
        }
    }

    return 1;
}