#include <stdio.h>

int globalValue = 100;       // Global variable

int main(void)
{
    int age = 18;
    float percentage = 87.5f;
    char grade = 'A';
    const float PI = 3.14f;

    printf("Age = %d\n", age);
    printf("Percentage = %.1f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Global value = %d\n", globalValue);

    return 0;
}
