#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main(void)
{
    int start, end, i;

    printf("Enter starting and ending values: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers: ");
    for (i = start; i <= end; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
