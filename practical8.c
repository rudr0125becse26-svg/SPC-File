#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    int whole = 7;
    float decimal = 2.5f;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("Integer to float = %.2f\n", (float)whole);
    printf("Float to integer = %d\n", (int)decimal);
    printf("Character code of A = %d\n", (int)'A');

    return 0;
}
