#include <stdio.h>

int main(void)
{
    int i;

    printf("break example: ");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\ncontinue example: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\ngoto example: ");
    i = 1;
repeat:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto repeat;

    printf("\n");
    return 0;
}
