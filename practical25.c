#include <stdio.h>

int shared = 50;              // Global variable, available to extern

void showStatic(void)
{
    static int count = 0;     // Retains its value between function calls
    count++;
    printf("static count = %d\n", count);
}

int main(void)
{
    auto int a = 10;          // Default local storage class
    register int i;           // Suggests keeping i in a CPU register
    extern int shared;        // Refers to the global variable defined above

    printf("auto a = %d\n", a);
    printf("extern shared = %d\n", shared);

    for (i = 1; i <= 3; i++)
        showStatic();

    return 0;
}
