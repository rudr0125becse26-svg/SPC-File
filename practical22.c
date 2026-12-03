#include <stdio.h>

long long factorial(int n)
{
    int i;
    long long result = 1;

    for (i = 1; i <= n; i++)
        result = result * i;

    return result;
}

int main(void)
{
    int n;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial is not defined for negative integers.\n");
    else
        printf("%d! = %lld\n", n, factorial(n));

    return 0;
}
