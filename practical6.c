#include <stdio.h>

int main(void)
{
    int a = 10, b = 3;
    float x = 10.0f;
    char ch = 'A';
    short int small = 12;
    long int large = 123456L;
    unsigned int positive = 25;

    printf("int size = %zu bytes\n", sizeof(int));
    printf("float size = %zu bytes\n", sizeof(float));
    printf("char size = %zu byte\n", sizeof(char));
    printf("short int size = %zu bytes\n", sizeof(small));
    printf("long int size = %zu bytes\n", sizeof(large));
    printf("unsigned int size = %zu bytes\n", sizeof(positive));

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Integer division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("Float division = %.2f\n", x / b);

    return 0;
}
