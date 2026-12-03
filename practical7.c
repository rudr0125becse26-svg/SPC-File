#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;
    int x = 5;

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));

    x += 2;
    printf("After x += 2: %d\n", x);
    x++;
    printf("After x++: %d\n", x);
    x--;
    printf("After x--: %d\n", x);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
