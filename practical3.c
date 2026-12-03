#include <stdio.h>
#define PI 3.14159
#define MESSAGE "Welcome to C programming"

int main(void)
{
    const int DAYS = 7;
    printf("%s\n", MESSAGE);
    printf("Value of PI = %.2f\n", PI);
    printf("Days in a week = %d\n", DAYS);
    return 0;
}
